/*
 * XREFs of NtfsFindNameViaFlags @ 0x140187628
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  unsigned __int8 *v10; // rsi
  __int64 v11; // rax
  PVOID PoolWithTag; // rax
  size_t v13; // r8
  unsigned __int8 *v14; // rdx
  unsigned __int16 v15; // ax
  char v16; // al
  int v17; // r9d
  size_t v18; // [rsp+38h] [rbp-90h]
  _QWORD v19[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v19, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210120, v9, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x43000334C8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x334C8u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 210120LL);
  }
  while ( 1 )
  {
    v10 = (unsigned __int8 *)(v19[0] + *(unsigned __int16 *)(v19[0] + 20LL));
    if ( v10[65] == a4 )
      break;
    if ( v19[5] )
    {
      LODWORD(v18) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v19);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19);
    }
    if ( !v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210181, v17, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4400033505LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33505u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 210181LL);
    }
  }
  v11 = v10[64];
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v11 + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v13 = 2LL * v10[64] + 66;
    v14 = v10;
  }
  else
  {
    v15 = 2 * v11;
    *a6 = v15;
    a6[1] = v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v13 = *a6;
    v14 = v10 + 66;
  }
  memmove(PoolWithTag, v14, v13);
  if ( v19[2] )
  {
    CcUnpinData((PVOID)v19[2]);
    v19[2] = 0LL;
  }
  if ( v19[5] )
  {
    CcUnpinData((PVOID)v19[5]);
    v19[5] = 0LL;
  }
  if ( v19[9] )
    CcUnpinData((PVOID)v19[9]);
}
