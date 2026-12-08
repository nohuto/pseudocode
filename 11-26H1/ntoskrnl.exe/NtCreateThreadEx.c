/*
 * XREFs of NtCreateThreadEx
 * Callers:
 *     DifNtCreateThreadExWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspBuildCreateProcessContext
 *     PspCreateThread
 *     PspCreateUserContext
 *     PspDeleteCreateProcessContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateThreadEx(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PUSER_THREAD_START_ROUTINE StartRoutine,
        PVOID Argument,
        ULONG CreateFlags,
        SIZE_T ZeroBits,
        SIZE_T StackSize,
        SIZE_T MaximumStackSize,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  _CONTEXT *v13; // r14
  NTSTATUS result; // eax
  void *v15; // rdi
  NTSTATUS Thread; // ebx
  PCONTEXT_EX v17; // rsi
  ULONG v18; // ecx
  ULONG v19; // r12d
  char *Pool2; // rax
  __int64 v21; // r15
  __int64 v22; // rbx
  PUSER_THREAD_START_ROUTINE v23; // r12
  __int64 ULong64FromUser; // rax
  ULONG ContextLength; // [rsp+70h] [rbp-2E8h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+78h] [rbp-2E0h] BYREF
  ACCESS_MASK v27; // [rsp+80h] [rbp-2D8h]
  PUSER_THREAD_START_ROUTINE v28; // [rsp+88h] [rbp-2D0h]
  PVOID v29; // [rsp+90h] [rbp-2C8h]
  HANDLE v30; // [rsp+98h] [rbp-2C0h]
  OBJECT_ATTRIBUTES *v31; // [rsp+A0h] [rbp-2B8h]
  _BYTE v32[24]; // [rsp+A8h] [rbp-2B0h] BYREF
  volatile void *v33; // [rsp+C0h] [rbp-298h]

  v30 = ProcessHandle;
  v31 = (OBJECT_ATTRIBUTES *)ObjectAttributes;
  v27 = DesiredAccess;
  v28 = StartRoutine;
  v29 = Argument;
  memset_0(v32, 0, 0x268uLL);
  v13 = 0LL;
  ContextEx = 0LL;
  ContextLength = 0;
  if ( (CreateFlags & 0xFFFFFF80) != 0 )
  {
    return STATUS_INVALID_PARAMETER_7;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ThreadHandle);
    RtlWriteULong64ToUser(ThreadHandle, ULong64FromUser);
  }
  memset_0(v32, 0, 0x268uLL);
  if ( !AttributeList
    || (result = PspBuildCreateProcessContext(
                   (char *)AttributeList,
                   KeGetCurrentThread()->PreviousMode,
                   1,
                   (__int64)v32),
        result >= 0) )
  {
    v15 = 0LL;
    Thread = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               2,
               (__int64)PsProcessType,
               KeGetCurrentThread()->PreviousMode,
               'rCsP',
               &ContextEx,
               0LL,
               0LL);
    if ( Thread >= 0 )
    {
      v17 = ContextEx;
      if ( (ContextEx[11].XState.Offset & 1) != 0 )
      {
        v21 = 0LL;
        v23 = v28;
      }
      else
      {
        v18 = ContextEx[58].XState.Length & 0x4000;
        ContextEx = v18 != 0 ? (PCONTEXT_EX)0x800 : 0LL;
        v19 = (v18 != 0 ? 0x40 : 0) | 0x10000B;
        RtlGetExtendedContextLength2(v19, &ContextLength, (unsigned int)ContextEx);
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ContextLength + 104, 'tCsp');
        v15 = Pool2;
        if ( !Pool2 )
        {
          Thread = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_11;
        }
        v21 = (__int64)(Pool2 + 72);
        v13 = (_CONTEXT *)(Pool2 + 112);
        Pool2[72] = 0;
        *((_QWORD *)Pool2 + 11) = StackSize;
        *((_QWORD *)Pool2 + 12) = MaximumStackSize;
        *((_QWORD *)Pool2 + 10) = ZeroBits;
        v22 = qword_140FC2570;
        RtlInitializeExtendedContext2((PCONTEXT)(Pool2 + 112), v19, &ContextEx, (ULONG64)ContextEx);
        v23 = v28;
        PspCreateUserContext(v13, 1, v22, (__int64)v28, (__int64)v29);
      }
      ObfDereferenceObjectWithTag(v17, 'rCsP');
      Thread = PspCreateThread(
                 (__int64)ThreadHandle,
                 v27,
                 v31,
                 (ULONG_PTR)v30,
                 0LL,
                 (__int64)v32,
                 v33,
                 (__int64)v13,
                 (__int64)v15,
                 CreateFlags,
                 (__int64)v23,
                 (__int64)v29,
                 v21);
    }
LABEL_11:
    PspDeleteCreateProcessContext((__int64)v32);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
    }
    return Thread;
  }
  return result;
}
