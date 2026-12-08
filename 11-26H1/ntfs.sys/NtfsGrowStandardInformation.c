/*
 * XREFs of NtfsGrowStandardInformation
 * Callers:
 *     NtfsModifySecurity
 *     NtfsRepairPerFileQuota
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsWriteFcbUsnRecordToJournal
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // r8d
  _DWORD *v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  PVOID v14[12]; // [rsp+50h] [rbp-D8h] BYREF
  int v15[20]; // [rsp+B0h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  memset(v15, 0, 0x48uLL);
  if ( !NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, (_DWORD *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x2E00030BFELL, v4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x2E00030BFELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30BFEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199678LL);
  }
  v5 = *((_DWORD *)v14[0] + 4);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xF900030C0ELL, v4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v14[0], 0xF900030C0ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30C0Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199694LL);
    }
    v6 = 1;
  }
  if ( !v6 )
  {
    v5 = 72;
  }
  memmove(v15, (char *)v14[0] + *((unsigned __int16 *)v14[0] + 10), v5);
  if ( v5 < 0x48 )
  {
    memset((char *)v15 + v5, 0, 72LL - v5);
  }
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
  NtfsChangeAttributeValue((_DWORD *)a1, (LARGE_INTEGER *)a2, 0, v15, Length, 1, 0, 0, 0, v14);
  v8 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v9 = ~(unsigned __int8)v8[9] & 0x10;
  v8[9] |= v9;
  v8[8] |= v9 & *(_DWORD *)(a2 + 4);
  v8[1] |= 1u;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v10 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v11 = ~v10[9] & 0x800;
  v12 = v10[9] | (unsigned int)v11;
  v10[9] = v12;
  v10[8] |= *(_DWORD *)(a2 + 4) & v11;
  v10[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v12, v14);
}
