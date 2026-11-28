/*
 * XREFs of NtfsNameIsStillPresent @ 0x14022B420
 * Callers:
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsNameIsStillPresent(__int64 a1, __int64 a2, const void **a3, _DWORD *a4, int a5, __int64 a6)
{
  int v10; // r9d
  char i; // r14
  __int64 v12; // rsi
  __int64 v13; // r8
  char v14; // al
  size_t v16; // [rsp+38h] [rbp-A0h]
  _QWORD v17[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    return 0;
  memset(v17, 0, 0x50uLL);
  v17[10] = a6;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v17); i; i = v14 )
  {
    v12 = v17[0];
    if ( *(_BYTE *)(v17[0] + 8LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 679617, v10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v12, (_LIST_ENTRY *)0x6D000A5EC1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5EC1u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 679617LL);
    }
    v13 = *(unsigned __int16 *)(v17[0] + 20LL);
    if ( *(_DWORD *)(v13 + v17[0]) == *a4
      && *(unsigned __int8 *)(v13 + v17[0] + 65) == a5
      && *(_WORD *)a3 == 2 * *(unsigned __int8 *)(v13 + v17[0] + 64)
      && !memcmp(a3[1], (const void *)(v13 + v17[0] + 66LL), *(unsigned __int16 *)a3) )
    {
      break;
    }
    if ( v17[5] )
    {
      LODWORD(v16) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v16, (__int64)v17);
    }
    else
    {
      v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v17);
    }
  }
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
    CcUnpinData((PVOID)v17[9]);
  return i;
}
