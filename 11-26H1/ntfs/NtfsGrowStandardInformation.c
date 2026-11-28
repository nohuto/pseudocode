/*
 * XREFs of NtfsGrowStandardInformation @ 0x140175DE4
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // r8d
  _DWORD *v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  __int64 v14[12]; // [rsp+50h] [rbp-D8h] BYREF
  int v15[20]; // [rsp+B0h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199678, v4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030BFELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30BFEu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 199678LL);
  }
  v5 = *(_DWORD *)(v14[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199694, v4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v14[0], (_LIST_ENTRY *)0xF900030C0ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C0Eu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 199694LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v15, (const void *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v15 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 192);
  if ( *(_QWORD *)(a2 + 152) != v7 )
  {
    *(_QWORD *)(a2 + 152) = v7;
    *(_DWORD *)(a2 + 184) |= 0x20u;
  }
  *(_QWORD *)v15 = *(_QWORD *)(a2 + 128);
  *(_QWORD *)&v15[2] = *(_QWORD *)(a2 + 136);
  *(_QWORD *)&v15[4] = *(_QWORD *)(a2 + 144);
  *(_QWORD *)&v15[6] = *(_QWORD *)(a2 + 152);
  v15[8] = *(_DWORD *)(a2 + 176) & 0xEFFFFFFF;
  v15[12] = *(_DWORD *)(a2 + 264);
  v15[13] = *(_DWORD *)(a2 + 280);
  *(_QWORD *)&v15[16] = *(_QWORD *)(a2 + 288);
  LODWORD(Length) = 72;
  NtfsChangeAttributeValue(a1, a2, 0, v15, Length, 1, 0, 0, 0, v14);
  v8 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v9 = ~(unsigned __int8)v8[9] & 0x10;
  v8[9] |= v9;
  v8[8] |= v9 & *(_DWORD *)(a2 + 4);
  v8[1] |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v10 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
  v11 = ~v10[9] & 0x800;
  v12 = v10[9] | (unsigned int)v11;
  v10[9] = v12;
  v10[8] |= *(_DWORD *)(a2 + 4) & v11;
  v10[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v12, v14);
}
