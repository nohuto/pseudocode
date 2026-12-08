/*
 * XREFs of NtQueryMultipleValueKey
 * Callers:
 *     DifNtQueryMultipleValueKeyWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpBounceContextCleanup
 *     CmpBounceContextCopyDataToCallerBuffer
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpCaptureKeyValueArray
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlRaiseStatus
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryMultipleValueKey(
        HANDLE KeyHandle,
        PKEY_VALUE_ENTRY ValueEntries,
        ULONG EntryCount,
        PVOID ValueBuffer,
        PULONG BufferLength,
        PULONG RequiredBufferLength)
{
  __int64 v7; // r15
  int PreviousMode; // r14d
  __int64 v10; // r8
  int v11; // edi
  int v12; // eax
  volatile void *v13; // rdi
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v16; // eax
  char *v17; // r13
  unsigned int v18; // esi
  char *v19; // rcx
  __int64 v20; // rcx
  char v22; // [rsp+41h] [rbp-247h]
  char v23; // [rsp+42h] [rbp-246h]
  char v24; // [rsp+43h] [rbp-245h]
  BOOLEAN v25; // [rsp+44h] [rbp-244h]
  SIZE_T Length; // [rsp+48h] [rbp-240h] BYREF
  volatile void *Address; // [rsp+50h] [rbp-238h]
  ULONG v28; // [rsp+58h] [rbp-230h]
  __int128 v29; // [rsp+60h] [rbp-228h] BYREF
  ULONG v30; // [rsp+70h] [rbp-218h] BYREF
  unsigned int v31; // [rsp+7Ch] [rbp-20Ch]
  PVOID Object; // [rsp+88h] [rbp-200h] BYREF
  __int128 v33; // [rsp+90h] [rbp-1F8h] BYREF
  PKEY_VALUE_ENTRY v34; // [rsp+A0h] [rbp-1E8h]
  PULONG v35; // [rsp+A8h] [rbp-1E0h]
  __int64 v36; // [rsp+B0h] [rbp-1D8h]
  PPRIVILEGE_SET v37; // [rsp+B8h] [rbp-1D0h] BYREF
  PPRIVILEGE_SET v38; // [rsp+C0h] [rbp-1C8h] BYREF
  __int128 Source; // [rsp+C8h] [rbp-1C0h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-1B0h]
  __int128 Parameter; // [rsp+E0h] [rbp-1A8h] BYREF
  __int128 v42; // [rsp+F0h] [rbp-198h]
  __m256i v43; // [rsp+100h] [rbp-188h] BYREF
  _KAFFINITY_EX v44; // [rsp+120h] [rbp-168h] BYREF

  v7 = EntryCount;
  Address = ValueEntries;
  v34 = ValueEntries;
  v28 = EntryCount;
  v35 = BufferLength;
  memset(&v44, 0, 24);
  LODWORD(Length) = 0;
  v30 = 0;
  v33 = 0LL;
  memset_0(&v44.StaticBitmap[3], 0, 0x48uLL);
  Source = 0LL;
  v40 = 0LL;
  memset(&v44.StaticBitmap[17], 0, 48);
  memset_0(&v44.StaticBitmap[23], 0, 0x58uLL);
  Parameter = 0LL;
  v42 = 0LL;
  memset(&v43, 0, 28);
  memset(&v44.StaticBitmap[13], 0, 32);
  v36 = 0LL;
  v24 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v44.StaticBitmap[13], 0x20000u);
    v24 = 1;
  }
  v22 = 0;
  v23 = 0;
  v29 = 0uLL;
  memset_0(&v44.StaticBitmap[3], 0, 0x48uLL);
  memset(&v44.StaticBitmap[23], 0, 17);
  *((_QWORD *)&v33 + 1) = &v33;
  *(_QWORD *)&v33 = &v33;
  CmpInitializeThreadInfo(&v44);
  Object = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v25 = CmpAcquireShutdownRundown();
  if ( !v25 )
  {
    v11 = -1073741431;
    goto LABEL_36;
  }
  v11 = CmObReferenceObjectByHandle(KeyHandle, 1u, v10, PreviousMode, (PVOID *)&v29, 0LL);
  if ( v11 < 0 )
  {
    goto LABEL_36;
  }
  if ( CmpTraceRoutine && (_QWORD)v29 )
  {
    v36 = *(_QWORD *)(v29 + 8);
  }
  v12 = (_BYTE)PreviousMode ? RtlReadULongFromUser(BufferLength) : *BufferLength;
  LODWORD(Length) = v12;
  if ( (_BYTE)PreviousMode )
  {
    if ( (unsigned int)v7 > 0x10000 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v13 = Address;
    ProbeForWrite(Address, 24 * v7, 4u);
    if ( RequiredBufferLength )
    {
      ULongFromUser = RtlReadULongFromUser(RequiredBufferLength);
      RtlWriteULongToUser(RequiredBufferLength, ULongFromUser);
    }
    ProbeForWrite(ValueBuffer, (unsigned int)Length, 4u);
  }
  else
  {
    v13 = Address;
  }
  v11 = CmpCaptureKeyValueArray((__int64)v13, v7, PreviousMode, (struct _PRIVILEGE_SET **)&v29 + 1, &v37, &v38);
  if ( v11 < 0 )
  {
    goto LABEL_36;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v23 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_OWORD *)&v44.StaticBitmap[3] = v29;
    LODWORD(v44.StaticBitmap[5]) = v7;
    v44.StaticBitmap[6] = (unsigned __int64)ValueBuffer;
    v44.StaticBitmap[7] = (unsigned __int64)&Length;
    v44.StaticBitmap[8] = (unsigned __int64)RequiredBufferLength;
    v16 = CmpCallCallBacksEx(9, (__int64 *)&v44.StaticBitmap[3], 0LL, 1, 24, v29, (__int64)&v33);
    v11 = v16;
    if ( v16 < 0 )
    {
      if ( v16 == -1073740541 )
      {
        v11 = 0;
      }
      goto LABEL_36;
    }
    v22 = 1;
  }
  v11 = CmKeyBodyRemapToVirtualForEnum(&v29, PreviousMode, 1, (__int64 *)&Object);
  if ( v11 < 0 )
  {
    goto LABEL_36;
  }
  v11 = CmpBounceContextStart((__int64)&v44.StaticBitmap[23], ValueBuffer, (unsigned int)Length, PreviousMode, 4);
  if ( v11 < 0 )
  {
    goto LABEL_36;
  }
  CmpAttachToRegistryProcess((PRKAPC_STATE)&v44.StaticBitmap[17]);
  *(_QWORD *)&Parameter = 0LL;
  *((_QWORD *)&Parameter + 1) = v29;
  *(_QWORD *)&v42 = Object;
  *((_QWORD *)&v42 + 1) = *((_QWORD *)&v29 + 1);
  v43.m256i_i64[0] = (unsigned int)v7;
  v43.m256i_i64[1] = v44.StaticBitmap[24];
  v43.m256i_i64[2] = (__int64)&Length;
  v43.m256i_i64[3] = (__int64)&v30;
  v11 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmQueryMultipleValueKeyCallout, &Parameter, 0x4800uLL);
  CmpDetachFromRegistryProcess((__int64)&v44.StaticBitmap[17]);
  if ( v11 < 0 )
  {
LABEL_36:
    v17 = (char *)Address;
    goto LABEL_37;
  }
  v11 = Parameter;
  if ( RequiredBufferLength )
  {
    if ( (_BYTE)PreviousMode )
    {
      RtlWriteULongToUser(RequiredBufferLength, v30);
    }
    else
    {
      *RequiredBufferLength = v30;
    }
  }
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147483643 )
  {
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v44.StaticBitmap[23], (unsigned int)Length);
  }
  v17 = (char *)Address;
LABEL_37:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v22 )
  {
    v11 = CmPostCallbackNotificationEx(24, v29, v11, (__int64)&v44.StaticBitmap[3], 0LL, &v33);
  }
  if ( *((_QWORD *)&v29 + 1) )
  {
    if ( (_BYTE)PreviousMode )
    {
      RtlWriteULongToUser(BufferLength, Length);
    }
    else
    {
      *BufferLength = Length;
    }
    if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147483643 )
    {
      v18 = 0;
      v31 = 0;
      while ( v18 < (unsigned int)v7 )
      {
        *((_QWORD *)&Source + 1) = *(_QWORD *)(*((_QWORD *)&v29 + 1) + 24LL * v18 + 8);
        LODWORD(v40) = *(_DWORD *)(*((_QWORD *)&v29 + 1) + 24LL * v18 + 16);
        v19 = &v17[24 * v18 + 8];
        if ( (_BYTE)PreviousMode )
        {
          RtlCopyToUser(v19, (char *)&Source + 8, 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(v19, (char *)&Source + 8, 0xCuLL);
        }
        v31 = ++v18;
      }
    }
  }
  if ( v23 )
  {
    KeLeaveCriticalRegion();
  }
  if ( (_QWORD)v29 )
  {
    ObfDereferenceObject((PVOID)v29);
  }
  CmpBounceContextCleanup((__int64)&v44.StaticBitmap[23]);
  if ( v24 && CmpTraceRoutine )
  {
    v20 = v36;
    LOBYTE(v20) = 19;
    guard_dispatch_icall_no_overrides(v20, &v44.StaticBitmap[13], (unsigned int)v11, (unsigned int)v7, v36, 0LL);
  }
  if ( v25 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( *((_QWORD *)&v29 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v29 + 1));
  }
  if ( v37 )
  {
    CmSiFreeMemory(v37);
  }
  if ( v38 )
  {
    CmSiFreeMemory(v38);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v44);
  return v11;
}
