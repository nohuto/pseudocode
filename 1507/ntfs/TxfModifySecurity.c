/*
 * XREFs of TxfModifySecurity @ 0x1C01B10BC
 * Callers:
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01ABACC (TxfChargeQuotaToTxfFcb.c)
 *     TxfLogModifySecurityRecord @ 0x1C01B0A80 (TxfLogModifySecurityRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01B1060 (TxfMakeTxfFcbLarge.c)
 */

void __fastcall TxfModifySecurity(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // r14
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  __int64 v15; // r8
  _WORD *v16; // rax
  _DWORD *v17; // rdi
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-B8h]
  _DWORD *v23; // [rsp+78h] [rbp-60h] BYREF
  __int64 v24; // [rsp+80h] [rbp-58h] BYREF
  __int16 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  _DWORD *v27; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v28; // [rsp+F0h] [rbp+18h]
  int v29; // [rsp+F8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v9 = *(_QWORD *)(a1 + 360);
  v10 = 0LL;
  v11 = 0;
  v27 = 0LL;
  v23 = 0LL;
  v12 = (__int64 *)a6;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
    v11 = TxfChargeQuotaToTxfFcb(a1, (_QWORD *)a3, *(_QWORD *)(a6 + 8), *(_QWORD *)a6);
  if ( a2 )
  {
    v13 = *(_QWORD *)(a2 + 72);
    if ( v13 )
    {
      v10 = *(_QWORD *)(v13 + 24);
      v14 = *(_WORD *)(a2 + 32);
      v25 = *(_WORD *)(a2 + 16) - v14;
      v26 = *(_QWORD *)(a2 + 24) + v14;
    }
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a3 + 296));
  v15 = *(_QWORD *)(a3 + 296);
  if ( !**(_DWORD **)(v15 + 48) )
  {
    v16 = NtfsAddStructToRollbackList(a1, 1828, v15, 1);
    *((_DWORD *)v16 + 1) |= 1u;
    **(_DWORD **)(*(_QWORD *)(a3 + 296) + 48LL) = a5;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 296) + 136LL));
  v17 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), a5);
  v27 = v17;
  v18 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), *(_DWORD *)(a3 + 248));
  v23 = v18;
  if ( v11 )
    v19 = *v12;
  else
    v19 = 0LL;
  v24 = TxfLogModifySecurityRecord(
          a1,
          v9,
          ((*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 2 : 0) | 1u,
          a3,
          v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0),
          v29,
          *(_DWORD *)(a3 + 240),
          (__int64)v17,
          (__int64)v18,
          v19,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v20,
    v21,
    v22,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    &v24,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
  RemoveReferenceSharedSecurityUnsafe(&v27);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
  RemoveReferenceSharedSecurityUnsafe(&v23);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a3 + 88) + 672LL));
}
