/*
 * XREFs of NtfsCreatePosixDeleteHandleForMemoryMappedFile @ 0x14020B878
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 */

__int64 __fastcall NtfsCreatePosixDeleteHandleForMemoryMappedFile(__int64 a1, __int64 a2)
{
  void *v4; // rbx
  bool v5; // r13
  bool v6; // r12
  char v7; // r15
  char *PoolWithTag; // rsi
  unsigned int v9; // eax
  USHORT Length; // ax
  unsigned __int64 v11; // rcx
  PWCH Buffer; // rdx
  NTSTATUS v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int32 v18; // [rsp+90h] [rbp-B8h]
  char *v19; // [rsp+98h] [rbp-B0h]
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 HostSilo; // [rsp+C0h] [rbp-88h]
  unsigned int v22; // [rsp+C8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp-48h] BYREF

  v19 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v4 = (void *)(*(_QWORD *)(a2 + 96) - 384LL);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v5 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  v6 = (*(_QWORD *)(a1 + 16) & 0x200000LL) != 0;
  v7 = HIDWORD(*(_QWORD *)(a1 + 16)) & 1;
  memset(&DriverContext, 0, sizeof(DriverContext));
  LOWORD(HostSilo) = 0;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  *(_QWORD *)(a1 + 16) |= 0x200000uLL;
  *(_QWORD *)(a1 + 16) |= 0x100000000uLL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x28uLL, 0x5A66744Eu);
  v19 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_11:
      v18 = v14;
      goto LABEL_25;
    }
    v15 = 526720;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    goto LABEL_11;
  }
  v9 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 96) + 7856LL) + 10;
  v22 = v9;
  if ( v9 > 0xFFFE )
  {
    v14 = -1073741562;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v15 = 526735;
    goto LABEL_13;
  }
  Destination.Length = 0;
  Destination.MaximumLength = v9;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v9, 0x3066744Eu);
  if ( !Destination.Buffer )
  {
    v14 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v15 = 526746;
    goto LABEL_13;
  }
  RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(*(_QWORD *)(a2 + 96) + 7856LL));
  Length = Destination.Length;
  v11 = (unsigned __int64)Destination.Length >> 1;
  Buffer = Destination.Buffer;
  if ( Destination.Buffer[v11 - 1] != 92 )
  {
    Destination.Buffer[v11] = 92;
    Length = Destination.Length + 2;
    Destination.Length += 2;
    Buffer = Destination.Buffer;
  }
  *(_QWORD *)((char *)Buffer + Length) = *(_QWORD *)(a2 + 8);
  Destination.Length += 8;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = &Destination;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_OWORD *)&DriverContext.Size = 0LL;
  DriverContext.TxnParameters = 0LL;
  DriverContext.Size = 40;
  HostSilo = 1LL;
  DriverContext.DeviceObjectHint = v4;
  HostSilo = PsGetHostSilo();
  v13 = IoCreateFileEx(
          (PHANDLE)PoolWithTag,
          0x100000u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          7u,
          1u,
          0x202020u,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x100u,
          &DriverContext);
  v14 = v13;
  v18 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v13 < 0xFFFFFFED
      && v13 != -1073741802
      && v13 != -1073741807
      && (unsigned int)(v13 + 2147483643) > 1
      && v13 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v13, 0x809D9u);
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 352), (signed __int64)PoolWithTag, 0LL) )
    {
      *((_QWORD *)PoolWithTag + 3) = NtfsClosePosixMappedFileHandleWorker;
      *((_QWORD *)PoolWithTag + 4) = PoolWithTag;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(PoolWithTag + 8), DelayedWorkQueue);
    }
    v19 = 0LL;
    PoolWithTag = 0LL;
  }
LABEL_25:
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( !v6 )
    *(_QWORD *)(a1 + 16) &= ~0x200000uLL;
  if ( !v7 )
    *(_QWORD *)(a1 + 16) &= ~0x100000000uLL;
  if ( !v5 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( NtfsStatusDebugFlags
    && v14
    && v14 != 294
    && v14 - 298 > 1
    && v14 < 0xFFFFFFED
    && v14 != -1073741608
    && v14 != -1073741802
    && v14 != -1073741807
    && v14 + 2147483643 > 1
    && v14 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v14, 0x80A21u);
  }
  return v14;
}
