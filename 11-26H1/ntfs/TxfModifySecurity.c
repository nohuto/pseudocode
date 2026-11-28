/*
 * XREFs of TxfModifySecurity @ 0x140196088
 * Callers:
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1400FB51C (TxfChargeQuotaToTxfFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfMakeTxfFcbLarge @ 0x14016FD78 (TxfMakeTxfFcbLarge.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfLogModifySecurityRecord @ 0x140196308 (TxfLogModifySecurityRecord.c)
 */

void __fastcall TxfModifySecurity(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // rsi
  __int64 v13; // r8
  _WORD *v14; // rax
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rax
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v24; // [rsp+78h] [rbp-60h] BYREF
  __int64 v25; // [rsp+80h] [rbp-58h] BYREF
  __int16 v26; // [rsp+88h] [rbp-50h]
  __int64 v27; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v28; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v29; // [rsp+F0h] [rbp+18h]
  int v30; // [rsp+F8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v9 = *(_QWORD *)(a1 + 400);
  v10 = 0LL;
  v11 = 0;
  v28 = 0LL;
  v24 = 0LL;
  v12 = (__int64 *)a6;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
    v11 = TxfChargeQuotaToTxfFcb(a1, (_QWORD *)a3, *(_QWORD *)(a6 + 8), *(_QWORD *)a6);
  if ( a2 )
  {
    v19 = *(_QWORD *)(a2 + 72);
    if ( v19 )
    {
      v10 = *(_QWORD *)(v19 + 24);
      v20 = *(unsigned __int16 *)(a2 + 32);
      v26 = *(_WORD *)(a2 + 16) - v20;
      v27 = *(_QWORD *)(a2 + 24) + v20;
    }
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a3 + 328));
  v13 = *(_QWORD *)(a3 + 328);
  if ( !**(_DWORD **)(v13 + 48) )
  {
    v14 = NtfsAddStructToRollbackList(a1, 1828, v13, 1);
    *((_DWORD *)v14 + 1) |= 1u;
    **(_DWORD **)(*(_QWORD *)(a3 + 328) + 48LL) = a5;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
  v15 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), a5);
  v28 = v15;
  v16 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 280));
  v24 = v16;
  if ( v11 )
    v18 = *v12;
  else
    v18 = 0LL;
  LOWORD(v17) = (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 3 : 1;
  v25 = TxfLogModifySecurityRecord(
          a1,
          v9,
          v17,
          a3,
          v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0),
          v30,
          *(_DWORD *)(a3 + 264),
          (__int64)v15,
          (__int64)v16,
          v18,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v21,
    v22,
    v23,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    &v25,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsDereferenceSharedSecurity(&v28);
  NtfsDereferenceSharedSecurity(&v24);
}
