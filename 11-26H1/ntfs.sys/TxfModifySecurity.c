/*
 * XREFs of TxfModifySecurity
 * Callers:
 *     NtfsModifySecurity
 * Callees:
 *     NtfsAddStructToRollbackList
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     TxfChargeQuotaToTxfFcb
 *     TxfLogModifySecurityRecord
 *     TxfMakeTxfFcbLarge
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfModifySecurity(_QWORD *a1, __int64 a2, LARGE_INTEGER *a3, int a4, int a5, __int64 a6)
{
  LONGLONG v9; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // rsi
  __int64 QuadPart; // r8
  _WORD *v14; // rax
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v23; // [rsp+78h] [rbp-60h] BYREF
  __int64 v24; // [rsp+80h] [rbp-58h] BYREF
  __int16 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v27; // [rsp+E0h] [rbp+8h] BYREF
  LARGE_INTEGER *v28; // [rsp+F0h] [rbp+18h]
  int v29; // [rsp+F8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v9 = a1[50];
  v10 = 0LL;
  v11 = 0;
  v27 = 0LL;
  v23 = 0LL;
  v12 = (__int64 *)a6;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
  {
    v11 = TxfChargeQuotaToTxfFcb((__int64)a1, a3, *(_QWORD *)(a6 + 8), *(_QWORD *)a6);
  }
  if ( a2 )
  {
    v18 = *(_QWORD *)(a2 + 72);
    if ( v18 )
    {
      v10 = *(_QWORD *)(v18 + 24);
      v19 = *(unsigned __int16 *)(a2 + 32);
      v25 = *(_WORD *)(a2 + 16) - v19;
      v26 = *(_QWORD *)(a2 + 24) + v19;
    }
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[41].QuadPart + 136), 1u);
  TxfMakeTxfFcbLarge(a3[41].QuadPart);
  QuadPart = a3[41].QuadPart;
  if ( !**(_DWORD **)(QuadPart + 48) )
  {
    v14 = NtfsAddStructToRollbackList((__int64)a1, 1828, QuadPart, 1);
    *((_DWORD *)v14 + 1) |= 1u;
    **(_DWORD **)(a3[41].QuadPart + 48) = a5;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a3[41].QuadPart + 136));
  v15 = NtfsCacheSharedSecurityBySecurityId(a1, a3[12].QuadPart, a5);
  v27 = v15;
  v16 = NtfsCacheSharedSecurityBySecurityId(a1, a3[12].QuadPart, a3[35].LowPart);
  v23 = v16;
  if ( v11 )
  {
    v17 = *v12;
  }
  else
  {
    v17 = 0LL;
  }
  v24 = TxfLogModifySecurityRecord(
          (__int64)a1,
          v9,
          (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 3 : 1,
          a3,
          (_QWORD *)(v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0)),
          v29,
          a3[33].LowPart,
          (__int64)v15,
          (__int64)v16,
          v17,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v20,
    v21,
    v22,
    0,
    (a3->HighPart & 0x100000) == 0,
    &v24,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsDereferenceSharedSecurity(&v27);
  NtfsDereferenceSharedSecurity(&v23);
}
