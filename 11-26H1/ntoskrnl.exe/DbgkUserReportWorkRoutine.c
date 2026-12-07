/*
 * XREFs of DbgkUserReportWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IoThreadToProcess
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     PsMultiResumeThread
 *     ZwAllocateVirtualMemory
 *     ZwClose
 *     ZwCreateThreadEx
 *     ZwFreeVirtualMemory
 *     ZwResumeThread
 *     ZwSetInformationThread
 */

LONG_PTR __fastcall DbgkUserReportWorkRoutine(char *P)
{
  __int64 v2; // rsi
  _KPROCESS *v3; // rax
  NTSTATUS v4; // edx
  _OWORD *v5; // rcx
  PVOID BaseAddress; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE ThreadHandle; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+78h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-48h] BYREF

  RegionSize[1] = (ULONG_PTR)P;
  Handle = 0LL;
  ThreadHandle = 0LL;
  BaseAddress = 0LL;
  RegionSize[0] = 168LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset(&ObjectAttributes, 0, 44);
  v2 = *(_QWORD *)P;
  RegionSize[2] = v2;
  v3 = IoThreadToProcess((PETHREAD)v2);
  KeStackAttachProcess(v3, &ApcState);
  v4 = ObOpenObjectByPointer((PVOID)v2, 0, 0LL, 0x72u, (POBJECT_TYPE)PsThreadType, 1, &Handle);
  if ( v4 >= 0 )
  {
    v4 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, RegionSize, 0x3000u, 4u);
    if ( v4 >= 0 )
    {
      *((_QWORD *)BaseAddress + 1) = *((_QWORD *)P + 1);
      *(_QWORD *)BaseAddress = Handle;
      if ( P[16] )
      {
        v5 = BaseAddress;
        *((_OWORD *)BaseAddress + 1) = *(_OWORD *)(P + 24);
        v5[2] = *(_OWORD *)(P + 40);
        v5[3] = *(_OWORD *)(P + 56);
        v5[4] = *(_OWORD *)(P + 72);
        v5[5] = *(_OWORD *)(P + 88);
        v5[6] = *(_OWORD *)(P + 104);
        v5[7] = *(_OWORD *)(P + 120);
        v5[8] = *(_OWORD *)(P + 136);
        v5[9] = *(_OWORD *)(P + 152);
        *((_QWORD *)v5 + 20) = *((_QWORD *)P + 21);
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateThreadEx(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             StartRoutine,
             BaseAddress,
             0x27u,
             0LL,
             0LL,
             0LL,
             0LL);
    }
    else
    {
      BaseAddress = 0LL;
    }
  }
  if ( v4 < 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v2 + 1440), 0xFFDFFFFF);
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
    }
    PsMultiResumeThread(v2, 0LL, 1u);
    if ( BaseAddress )
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, 0x8000u);
    }
  }
  else
  {
    ZwSetInformationThread(ThreadHandle, ThreadDynamicCodePolicyInfo|ThreadAffinityMask, &qword_14002DFB0, 4u);
    ZwResumeThread(ThreadHandle, 0LL);
    ZwClose(ThreadHandle);
    ThreadHandle = 0LL;
  }
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  ExFreePoolWithTag(P, 'KGBD');
  return ObfDereferenceObject((PVOID)v2);
}
