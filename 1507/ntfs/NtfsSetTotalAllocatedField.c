/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C00E91B0
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B18AC (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00B32BC (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  __int64 v9; // rdi
  int v10; // ecx
  unsigned __int16 v11; // ax
  signed int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // r8
  char *PoolWithTag; // rsi
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r8
  unsigned int v21; // r14d
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  unsigned __int16 v25; // dx
  __int64 v26; // rcx
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-C0h] BYREF
  int v28[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v29[21]; // [rsp+90h] [rbp-A8h] BYREF
  ULONG pulResult; // [rsp+148h] [rbp+10h] BYREF
  __int16 v31; // [rsp+150h] [rbp+18h]
  signed int v32; // [rsp+158h] [rbp+20h]

  v31 = a3;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 240) == 128 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    memset(v29, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v29)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211124, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000338B4LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 211124);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211124LL);
      }
      v8 = (LARGE_INTEGER *)v29[1];
      v29[12] = v29[1];
      v9 = v29[0];
      v29[13] = v29[0];
      v10 = *(unsigned __int16 *)(v29[0] + 32);
      v11 = *(_WORD *)(v29[0] + 10);
      if ( v11 )
        v10 = v11;
      v12 = (a3 != 0 ? 72 : 64) - v10;
      v32 = v12;
      if ( v12 <= 0 )
        break;
      if ( *(_DWORD *)(v29[1] + 28) - *(_DWORD *)(v29[1] + 24) < (unsigned int)v12
        && v29[1] + *(unsigned __int16 *)(v29[1] + 20) == v29[0]
        && *(_DWORD *)(*(unsigned int *)(v29[0] + 4) + v29[0]) == -1 )
      {
        NtfsLookupRealAllocation(a1, a2, *(_QWORD *)(v29[0] + 24), (LONGLONG *)v28, &SectorCountFromLbn, 0LL, 0LL);
        *(_QWORD *)v28 = 0LL;
        SectorCountFromLbn = *(_QWORD *)(v9 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, v29, (__int64 *)v28, &SectorCountFromLbn, 1);
      }
      else
      {
        if ( RtlULongAdd(*(_DWORD *)(v29[0] + 4), v12, &pulResult) < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 211191);
          ExRaiseStatus(-1073741437);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 168), pulResult, v29) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v29);
      memset(v29, 0, 0x58uLL);
    }
    if ( v29[6] )
    {
      v15 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v16 = *(unsigned int *)(v29[4] + 16);
    }
    else
    {
      v14 = *(_QWORD *)(a2 + 168);
      v15 = *(_BYTE *)(*(_QWORD *)(v14 + 88) + 476LL);
      v16 = *(unsigned int *)(v14 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
      (LARGE_INTEGER)(v16 << v15),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
      (PVOID *)&v29[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v12 + *(_DWORD *)(v9 + 4)), 0x4146744Eu);
    *(_OWORD *)PoolWithTag = *(_OWORD *)v9;
    *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)PoolWithTag + 3) = *(_OWORD *)(v9 + 48);
    if ( *(_WORD *)(v9 + 10) )
    {
      v25 = v12 + *((_WORD *)PoolWithTag + 5);
      *((_WORD *)PoolWithTag + 5) = v25;
      v6 = (const void **)(a2 + 248);
      memmove(&PoolWithTag[v25], *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
    }
    *((_WORD *)PoolWithTag + 16) += v12;
    *((_DWORD *)PoolWithTag + 1) += v12;
    memmove(
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 32)),
      *(_DWORD *)(v9 + 4) - (unsigned int)*(unsigned __int16 *)(v9 + 32));
    if ( v31 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    if ( v29[6] )
    {
      v19 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v20 = *(unsigned int *)(v29[4] + 16);
    }
    else
    {
      v18 = *(_QWORD *)(a2 + 168);
      v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 476LL);
      v20 = *(unsigned int *)(v18 + 8);
    }
    v21 = v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v29[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *(_DWORD *)(v9 + 4),
              v20 << v19,
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
    NtfsRestartRemoveAttribute((__int64)v8, v9 - (_DWORD)v8);
    if ( v29[6] )
    {
      v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v24 = *(unsigned int *)(v29[4] + 16);
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 476LL);
      v24 = *(unsigned int *)(v22 + 8);
    }
    v8[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
              (void *)v29[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v24 << v23,
              v21,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v21,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v26, v29);
  }
}
