/*
 * XREFs of TxfUpdateDupInfo @ 0x140255864
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  __int64 v8; // r8
  __int16 v9; // ax
  int v10; // ecx
  int v11; // edx
  int v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+74h] [rbp-24h] BYREF
  int v14; // [rsp+78h] [rbp-20h] BYREF
  __int64 v15; // [rsp+80h] [rbp-18h] BYREF
  _WORD *v16; // [rsp+88h] [rbp-10h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v13 = 0;
  v14 = 0;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 400),
    a4,
    a2,
    a3,
    a6 != 0LL,
    a5,
    a6,
    v12,
    &v15,
    &v16,
    &v13,
    &v14,
    0LL);
  if ( v13 )
    *(_WORD *)v15 |= 0x30u;
  if ( v14 )
    *v16 |= 0x30u;
  v8 = v15;
  v9 = *(_WORD *)v15 & 3;
  if ( v9 != 2 )
  {
    if ( v9 == 1 )
      v8 = *(_QWORD *)(v15 + 8);
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 68) = *(_QWORD *)(a4 + 152);
  v10 = *(_DWORD *)(v8 + 92);
  *(_DWORD *)(v8 + 92) = v10 & 0xFFFFB4FF;
  v11 = v10 ^ (*(_DWORD *)(a4 + 176) ^ v10) & 0x4B00;
  *(_DWORD *)(v8 + 92) = v11;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 328) + 4LL) & 0x10) != 0 )
  {
    v11 |= 0x800u;
    *(_DWORD *)(v8 + 92) = v11;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 328) + 4LL) & 0x20) != 0 )
  {
    v11 |= 0x200u;
    *(_DWORD *)(v8 + 92) = v11;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 328) + 4LL) & 0x40) != 0 )
    *(_DWORD *)(v8 + 92) = v11 | 0x4000;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
}
