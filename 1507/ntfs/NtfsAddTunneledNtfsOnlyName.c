/*
 * XREFs of NtfsAddTunneledNtfsOnlyName @ 0x1C015BA34
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00B0360 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(_DWORD *a1, __int64 a2, __int64 a3, const void **a4, char *a5)
{
  __int64 v7; // r13
  char v9; // r15
  unsigned __int8 *PoolWithTag; // rsi
  char *v11; // r15
  unsigned int *v12; // r14
  int v13; // r9d
  __int64 v14; // r8
  LARGE_INTEGER *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID v18; // rcx
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  __int64 v21[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  Bcb = 0LL;
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 66LL, 0x4146744Eu);
  memset(v21, 0, 0x58uLL);
  memmove(PoolWithTag + 66, a4[1], *(unsigned __int16 *)a4);
  PoolWithTag[64] = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 144);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 160);
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v7, (__int64)PoolWithTag, 1, 0LL, &Bcb, &v20, 0LL) )
  {
    memmove(PoolWithTag + 66, a4[1], *(unsigned __int16 *)a4);
    v11 = a5;
    if ( !*a5 && *(_WORD *)a4 > 0xC8u )
    {
      v12 = (unsigned int *)(a3 + 8);
      if ( !NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v21) )
      {
        NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 219348, v13, a3 + 8, a3);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5F000358D4LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 219348);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a3 + 8, a3, 219348LL);
      }
      if ( v21[6] )
        v14 = *(unsigned int *)(v21[4] + 16);
      else
        v14 = *v12;
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
        (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL)),
        *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL),
        (PVOID *)&v21[2]);
      v15 = (LARGE_INTEGER *)v21[1];
      if ( v21[6] )
        v16 = *(unsigned int *)(v21[4] + 16);
      else
        v16 = *v12;
      v15[1] = NtfsWriteLog(
                 (__int64)a1,
                 *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                 (void *)v21[2],
                 2,
                 (__int64 *)v21[1],
                 *(_DWORD *)(v21[1] + 24),
                 0,
                 0LL,
                 0,
                 v16 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
                 0,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL));
      *v11 = 1;
      NtfsCleanupAttributeContext(v17, v21);
      memset(v21, 0, 0x58uLL);
      v7 = a2;
    }
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      48,
      0LL,
      PoolWithTag,
      2 * PoolWithTag[64] + 66,
      0,
      (__int64)PoolWithTag,
      *v11,
      v21);
    NtfsAddIndexEntry((__int64)a1, v7, (int)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v18 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsCleanupAttributeContext((__int64)v18, v21);
  return v9;
}
