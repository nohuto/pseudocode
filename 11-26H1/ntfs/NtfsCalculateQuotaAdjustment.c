/*
 * XREFs of NtfsCalculateQuotaAdjustment @ 0x1401213C0
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsCalculateQuotaAdjustment(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // r9d
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  size_t v10; // [rsp+38h] [rbp-90h]
  _QWORD v11[12]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    memset(v11, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2752828, v6, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8B002A013CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A013Cu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2752828LL);
    }
    if ( *(_DWORD *)v11[0] != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2752840, v6, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8C002A0148LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A0148u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 2752840LL);
    }
    *a3 = -*(_QWORD *)(*(unsigned __int16 *)(v11[0] + 20LL) + v11[0] + 56LL);
    while ( 1 )
    {
      if ( v11[5] )
      {
        LODWORD(v10) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, (__int64)&v12, 0, 0LL, v10, (__int64)v11);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, (__int64)&v12, 0, 0LL, 0, (__int64)v11);
      }
      if ( !v7 )
        break;
      v8 = v11[0];
      if ( *(_DWORD *)v11[0] == 128
        || *(_DWORD *)v11[0] == 144
        && 2LL * *(unsigned __int8 *)(v11[0] + 9LL) == 8
        && *(_QWORD *)(*(unsigned __int16 *)(v11[0] + 10LL) + v11[0]) == 0x30003300490024LL )
      {
        v9 = *a3 + *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
        *a3 = v9;
        if ( *(_BYTE *)(v8 + 8) )
          *a3 = v9 + *(_QWORD *)(v8 + 40);
      }
    }
    if ( v11[2] )
    {
      CcUnpinData((PVOID)v11[2]);
      v11[2] = 0LL;
    }
    if ( v11[5] )
    {
      CcUnpinData((PVOID)v11[5]);
      v11[5] = 0LL;
    }
    if ( v11[9] )
      CcUnpinData((PVOID)v11[9]);
  }
  else
  {
    *a3 = 0LL;
  }
}
