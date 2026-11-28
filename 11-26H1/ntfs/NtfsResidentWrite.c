/*
 * XREFs of NtfsResidentWrite @ 0x14001BDFC
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // rsi
  char v12; // r12
  __int64 v13; // rax
  __int64 v14; // rcx
  void *v15; // rdi
  char v16; // al
  int v18; // r9d
  unsigned int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ecx
  __int64 v24; // r8
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  char v26; // [rsp+51h] [rbp-147h]
  unsigned int v28; // [rsp+68h] [rbp-130h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  int v30; // [rsp+80h] [rbp-118h]
  PVOID v31; // [rsp+88h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-108h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-F8h]
  __int64 v34; // [rsp+A8h] [rbp-F0h]
  _QWORD v35[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD v36[8]; // [rsp+110h] [rbp-88h] BYREF

  v33 = a1;
  v34 = a2;
  IoStatus.Pointer = (PVOID)a3;
  PoolWithTag = 0LL;
  v31 = 0LL;
  memset(v36, 0, sizeof(v36));
  memset(v35, 0, 0x58uLL);
  v26 = 0;
  v12 = 0;
  FileOffset.QuadPart = a6 + 1;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16LL);
  v15 = (void *)v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      v31 = PoolWithTag;
      if ( *(_QWORD *)(a2 + 8) )
      {
        v16 = 0;
        v30 = 0;
      }
      else
      {
        v16 = *(_BYTE *)(a2 + 64);
        v30 = v16;
      }
      if ( v16 )
        RtlCopyFromUser(PoolWithTag, v15, a5);
      else
        RtlCopyVolatileMemory(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    LODWORD(v36[1]) = 64;
    v36[4] = 0LL;
    v36[5] = 0x2000LL;
    v15 = (void *)NtfsReservedMapBuffer(
                    *(_QWORD *)(a1 + 104) + 5448LL,
                    *(_QWORD *)(a2 + 8),
                    v36,
                    0LL,
                    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL));
    v26 = 1;
  }
  if ( *(_DWORD *)(a3 + 256) != 224 )
  {
    v12 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 184),
                             (PCUNICODE_STRING)(a3 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v35)
      && (*(_DWORD *)(a3 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496459, v18, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002617CBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2617CBu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        2496459LL);
    }
    IoStatus.Pointer = (PVOID)v35[0];
    v28 = *(_DWORD *)(v35[1] + 44LL);
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) != 0 || !a7 )
    {
      if ( a8 )
        goto LABEL_30;
      v19 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v35[0] + 16LL) )
        v19 = *(_DWORD *)(v35[0] + 16LL);
      if ( memcmp((const void *)(v35[0] + a4 + (unsigned int)*(unsigned __int16 *)(v35[0] + 20LL)), v15, v19 - a4) )
      {
LABEL_30:
        v21 = *(_QWORD *)(a3 + 184);
        if ( v35[6] )
          v22 = *(unsigned int *)(v35[4] + 16LL);
        else
          v22 = *(unsigned int *)(v21 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v21 + 96) + 48LL),
          v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v21 + 96) + 360LL),
          &v35[2]);
        v23 = a5 + a4;
        if ( a5 + a4 >= *((_DWORD *)IoStatus.Pointer + 4) )
          v23 = *((_DWORD *)IoStatus.Pointer + 4);
        memmove(
          (char *)IoStatus.Pointer + a4 + (unsigned int)*((unsigned __int16 *)IoStatus.Pointer + 10),
          v15,
          v23 - a4);
        CcSetDirtyPinnedData((PVOID)v35[2], 0LL);
      }
      NtfsCleanupAttributeContext(v20, v35);
      v12 = 0;
      if ( a8 )
      {
        IoStatus = 0LL;
        FileOffset.QuadPart = 0LL;
        v24 = *(_QWORD *)(a1 + 104);
        FileOffset.QuadPart = (unsigned __int64)v28 << *(_BYTE *)(v24 + 492);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v24 + 48) + 288LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v24 + 360),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
    else
    {
      LODWORD(Length) = a5;
      NtfsChangeAttributeValue(
        a1,
        *(_QWORD *)(a3 + 184),
        a4,
        (int)v15,
        Length,
        a5 + a4 > *(_DWORD *)(v35[0] + 16LL),
        0,
        0,
        0,
        v35);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( v26 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 104) + 5448LL, v36);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v35);
  return 0LL;
}
