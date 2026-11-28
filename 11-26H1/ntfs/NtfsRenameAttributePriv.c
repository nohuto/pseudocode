/*
 * XREFs of NtfsRenameAttributePriv @ 0x1400C0E88
 * Callers:
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  UNICODE_STRING *v13; // r14
  int v14; // r9d
  __int16 v15; // cx
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  size_t v31; // [rsp+38h] [rbp-100h]
  __int64 v32; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v33[12]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-78h]
  UNICODE_STRING v35; // [rsp+C8h] [rbp-70h]
  __int128 v36; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-50h]

  v32 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v9 = 0;
  memset(v33, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 264);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v33)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210675, v12, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336F3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336F3u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 210675LL);
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 && !*(_BYTE *)(v33[0] + 8LL) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 184), v33);
  v34 = *(_QWORD *)(v33[0] + 56LL);
  if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v33);
    memset(v33, 0, 0x58uLL);
    v13 = (UNICODE_STRING *)(a3 + 264);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 184),
                             (PCUNICODE_STRING)(a3 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v33)
      && (*(_DWORD *)(a3 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210713, v14, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033719LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33719u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        210713LL);
    }
    if ( !*(_BYTE *)(v33[0] + 8LL) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 184), v33);
  }
  else
  {
    v13 = (UNICODE_STRING *)(a3 + 264);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v15 = *(_WORD *)(a2 + 460);
  v16 = *(_WORD *)(a3 + 460);
  if ( v16 != v15 )
  {
    if ( v16 < 0 && v15 >= 0 && (!a4 || a5 >= 0) )
      v9 = 1;
    v17 = NtfsAddStructToRollbackList(a1, 1830LL, a3, 1LL);
    *(_DWORD *)(v17 + 48) = *(_DWORD *)(a3 + 452);
    *(_BYTE *)(v17 + 54) = *(_BYTE *)(a3 + 462);
    *(_WORD *)(v17 + 52) = *(_WORD *)(a3 + 460);
    *(_DWORD *)(v17 + 4) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 460));
  }
  v18 = NtfsAddStructToRollbackList(a1, 1830LL, a2, 1LL);
  *(UNICODE_STRING *)(v18 + 32) = *v10;
  *(_DWORD *)(v18 + 4) |= 2u;
  v19 = NtfsAddStructToRollbackList(a1, 1830LL, a3, 1LL);
  *(UNICODE_STRING *)(v19 + 32) = *v13;
  *(_DWORD *)(v19 + 4) |= 2u;
  v35 = *v13;
  v21 = v35;
  *v13 = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v20, v33);
    memset(v33, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 184), v10, 0LL, 0, 0LL, 0, (__int64)v33)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210787, v22, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033763LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33763u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        210787LL);
    }
    v32 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 104) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, (__int64)&v32, 0);
    v36 = *(_OWORD *)(a2 + 24);
    v37 = v34;
    LOBYTE(v23) = 1;
    NtfsWriteFileSizes(a1, a2, (unsigned int)&v36, v23, 1, 1);
  }
  NtfsCleanupAttributeContext(v20, v33);
  memset(v33, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a3 + 184), v13, 0LL, 0, 0LL, 0, (__int64)v33)
    && (*(_DWORD *)(a3 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210851, v24, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000337A3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x337A3u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL), *(_QWORD *)(a3 + 184), 210851LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 184));
    v25 = *(_QWORD *)(a3 + 184);
    if ( v33[5] )
    {
      LODWORD(v31) = 0;
      v26 = NtfsLookupExternalAttribute(
              a1,
              v25,
              *(_DWORD *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              v31,
              (__int64)v33);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, v25, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v33);
    }
  }
  while ( v26 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a5, 1, 1, 0LL, 0LL);
  if ( v9 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 184)) )
  {
    v28 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, *(_QWORD *)(a2 + 184), 1LL);
    v29 = ~(unsigned __int16)v28[11] & 0x200;
    v28[11] |= v29;
    v28[10] |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 184) + 176LL);
    v28[1] |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 184) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 184) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 184));
  }
  return NtfsCleanupAttributeContext(v27, v33);
}
