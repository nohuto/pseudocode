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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // edi
  int v15; // eax
  volatile void *v16; // rdi
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v19; // eax
  char *v20; // r13
  unsigned int v21; // esi
  char *v22; // rcx
  __int64 v23; // rcx
  char v25; // [rsp+41h] [rbp-247h]
  char v26; // [rsp+42h] [rbp-246h]
  char v27; // [rsp+43h] [rbp-245h]
  char v28; // [rsp+44h] [rbp-244h]
  SIZE_T Length; // [rsp+48h] [rbp-240h] BYREF
  volatile void *Address; // [rsp+50h] [rbp-238h]
  ULONG v31; // [rsp+58h] [rbp-230h]
  __int128 v32; // [rsp+60h] [rbp-228h] BYREF
  ULONG v33; // [rsp+70h] [rbp-218h] BYREF
  unsigned int v34; // [rsp+7Ch] [rbp-20Ch]
  PVOID Object; // [rsp+88h] [rbp-200h] BYREF
  __int128 v36; // [rsp+90h] [rbp-1F8h] BYREF
  PKEY_VALUE_ENTRY v37; // [rsp+A0h] [rbp-1E8h]
  PULONG v38; // [rsp+A8h] [rbp-1E0h]
  __int64 v39; // [rsp+B0h] [rbp-1D8h]
  PPRIVILEGE_SET v40; // [rsp+B8h] [rbp-1D0h] BYREF
  PPRIVILEGE_SET v41; // [rsp+C0h] [rbp-1C8h] BYREF
  __int128 Source; // [rsp+C8h] [rbp-1C0h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-1B0h]
  __int128 Parameter; // [rsp+E0h] [rbp-1A8h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-198h]
  __m256i v46; // [rsp+100h] [rbp-188h] BYREF
  _KAFFINITY_EX v47; // [rsp+120h] [rbp-168h] BYREF

  v7 = EntryCount;
  Address = ValueEntries;
  v37 = ValueEntries;
  v31 = EntryCount;
  v38 = BufferLength;
  memset(&v47, 0, 24);
  LODWORD(Length) = 0;
  v33 = 0;
  v36 = 0LL;
  memset_0(&v47.StaticBitmap[3], 0, 0x48uLL);
  Source = 0LL;
  v43 = 0LL;
  memset(&v47.StaticBitmap[17], 0, 48);
  memset_0(&v47.StaticBitmap[23], 0, 0x58uLL);
  Parameter = 0LL;
  v45 = 0LL;
  memset(&v46, 0, 28);
  memset(&v47.StaticBitmap[13], 0, 32);
  v39 = 0LL;
  v27 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v47.StaticBitmap[13], 0x20000u);
    v27 = 1;
  }
  v25 = 0;
  v26 = 0;
  v32 = 0uLL;
  memset_0(&v47.StaticBitmap[3], 0, 0x48uLL);
  memset(&v47.StaticBitmap[23], 0, 17);
  *((_QWORD *)&v36 + 1) = &v36;
  *(_QWORD *)&v36 = &v36;
  CmpInitializeThreadInfo(&v47);
  Object = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v28 = CmpAcquireShutdownRundown(v11, v10, v12);
  if ( !v28 )
  {
    v14 = -1073741431;
    goto LABEL_36;
  }
  v14 = CmObReferenceObjectByHandle(KeyHandle, 1u, v13, PreviousMode, (PVOID *)&v32, 0LL);
  if ( v14 < 0 )
  {
    goto LABEL_36;
  }
  if ( CmpTraceRoutine && (_QWORD)v32 )
  {
    v39 = *(_QWORD *)(v32 + 8);
  }
  v15 = (_BYTE)PreviousMode ? RtlReadULongFromUser(BufferLength) : *BufferLength;
  LODWORD(Length) = v15;
  if ( (_BYTE)PreviousMode )
  {
    if ( (unsigned int)v7 > 0x10000 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v16 = Address;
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
    v16 = Address;
  }
  v14 = CmpCaptureKeyValueArray((__int64)v16, v7, PreviousMode, (struct _PRIVILEGE_SET **)&v32 + 1, &v40, &v41);
  if ( v14 < 0 )
  {
    goto LABEL_36;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v26 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_OWORD *)&v47.StaticBitmap[3] = v32;
    LODWORD(v47.StaticBitmap[5]) = v7;
    v47.StaticBitmap[6] = (unsigned __int64)ValueBuffer;
    v47.StaticBitmap[7] = (unsigned __int64)&Length;
    v47.StaticBitmap[8] = (unsigned __int64)RequiredBufferLength;
    v19 = CmpCallCallBacksEx(9, (__int64 *)&v47.StaticBitmap[3], 0LL, 1, 24, v32, (__int64)&v36);
    v14 = v19;
    if ( v19 < 0 )
    {
      if ( v19 == -1073740541 )
      {
        v14 = 0;
      }
      goto LABEL_36;
    }
    v25 = 1;
  }
  v14 = CmKeyBodyRemapToVirtualForEnum(&v32, PreviousMode, 1, (__int64 *)&Object);
  if ( v14 < 0 )
  {
    goto LABEL_36;
  }
  v14 = CmpBounceContextStart((__int64)&v47.StaticBitmap[23], ValueBuffer, (unsigned int)Length, PreviousMode, 4);
  if ( v14 < 0 )
  {
    goto LABEL_36;
  }
  CmpAttachToRegistryProcess((PRKAPC_STATE)&v47.StaticBitmap[17]);
  *(_QWORD *)&Parameter = 0LL;
  *((_QWORD *)&Parameter + 1) = v32;
  *(_QWORD *)&v45 = Object;
  *((_QWORD *)&v45 + 1) = *((_QWORD *)&v32 + 1);
  v46.m256i_i64[0] = (unsigned int)v7;
  v46.m256i_i64[1] = v47.StaticBitmap[24];
  v46.m256i_i64[2] = (__int64)&Length;
  v46.m256i_i64[3] = (__int64)&v33;
  v14 = KeExpandKernelStackAndCallout(CmQueryMultipleValueKeyCallout, &Parameter, 0x4800uLL);
  CmpDetachFromRegistryProcess((__int64)&v47.StaticBitmap[17]);
  if ( v14 < 0 )
  {
LABEL_36:
    v20 = (char *)Address;
    goto LABEL_37;
  }
  v14 = Parameter;
  if ( RequiredBufferLength )
  {
    if ( (_BYTE)PreviousMode )
    {
      RtlWriteULongToUser(RequiredBufferLength, v33);
    }
    else
    {
      *RequiredBufferLength = v33;
    }
  }
  if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147483643 )
  {
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v47.StaticBitmap[23], (unsigned int)Length);
  }
  v20 = (char *)Address;
LABEL_37:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v25 )
  {
    v14 = CmPostCallbackNotificationEx(24, v32, v14, (__int64)&v47.StaticBitmap[3], 0LL, &v36);
  }
  if ( *((_QWORD *)&v32 + 1) )
  {
    if ( (_BYTE)PreviousMode )
    {
      RtlWriteULongToUser(BufferLength, Length);
    }
    else
    {
      *BufferLength = Length;
    }
    if ( ((v14 + 0x80000000) & 0x80000000) != 0 || v14 == -2147483643 )
    {
      v21 = 0;
      v34 = 0;
      while ( v21 < (unsigned int)v7 )
      {
        *((_QWORD *)&Source + 1) = *(_QWORD *)(*((_QWORD *)&v32 + 1) + 24LL * v21 + 8);
        LODWORD(v43) = *(_DWORD *)(*((_QWORD *)&v32 + 1) + 24LL * v21 + 16);
        v22 = &v20[24 * v21 + 8];
        if ( (_BYTE)PreviousMode )
        {
          RtlCopyToUser(v22, (char *)&Source + 8, 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(v22, (char *)&Source + 8, 0xCuLL);
        }
        v34 = ++v21;
      }
    }
  }
  if ( v26 )
  {
    KeLeaveCriticalRegion();
  }
  if ( (_QWORD)v32 )
  {
    ObfDereferenceObject((PVOID)v32);
  }
  CmpBounceContextCleanup((__int64)&v47.StaticBitmap[23]);
  if ( v27 && CmpTraceRoutine )
  {
    v23 = v39;
    LOBYTE(v23) = 19;
    guard_dispatch_icall_no_overrides(v23, &v47.StaticBitmap[13], (unsigned int)v14, (unsigned int)v7, v39, 0LL);
  }
  if ( v28 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( *((_QWORD *)&v32 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v32 + 1));
  }
  if ( v40 )
  {
    CmSiFreeMemory(v40);
  }
  if ( v41 )
  {
    CmSiFreeMemory(v41);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v47);
  return v14;
}
