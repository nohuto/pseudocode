/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C015E898
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  __int64 v12[12]; // [rsp+50h] [rbp-D8h] BYREF
  int v13[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v14; // [rsp+B8h] [rbp-70h]
  __int64 v15; // [rsp+C0h] [rbp-68h]
  __int64 v16; // [rsp+C8h] [rbp-60h]
  unsigned int v17; // [rsp+D0h] [rbp-58h]
  int v18; // [rsp+E0h] [rbp-48h]
  int v19; // [rsp+E4h] [rbp-44h]
  __int64 v20; // [rsp+F0h] [rbp-38h]

  memset(v12, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199111, v4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E000309C7LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199111);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199111LL);
  }
  v5 = *(_DWORD *)(v12[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 199127, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v12[0], (_LIST_ENTRY *)0xF9000309D7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199127);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199127LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v13, (const void *)(v12[0] + *(unsigned __int16 *)(v12[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v13 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a2 + 136) != v7 )
  {
    *(_QWORD *)(a2 + 136) = v7;
    *(_DWORD *)(a2 + 168) |= 0x20u;
  }
  *(_QWORD *)v13 = *(_QWORD *)(a2 + 112);
  v14 = *(_QWORD *)(a2 + 120);
  v15 = *(_QWORD *)(a2 + 128);
  v16 = *(_QWORD *)(a2 + 136);
  v17 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
  v18 = *(_DWORD *)(a2 + 240);
  v19 = *(_DWORD *)(a2 + 248);
  v20 = *(_QWORD *)(a2 + 256);
  LODWORD(Length) = 72;
  NtfsChangeAttributeValue(a1, a2, 0, v13, Length, 1, 0, 0, 0, v12);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v8 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v9 = ~v8[9] & 0x800;
  v10 = (unsigned int)v9 | v8[9];
  v8[9] = v10;
  v8[8] |= *(_DWORD *)(a2 + 4) & v9;
  v8[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v10, v12);
}
