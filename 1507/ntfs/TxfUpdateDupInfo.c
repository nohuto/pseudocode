/*
 * XREFs of TxfUpdateDupInfo @ 0x1C01B8810
 * Callers:
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01B062C (TxfInsertNamesIntoParentIsoTree.c)
 */

void __fastcall TxfUpdateDupInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 *a5, _WORD *a6)
{
  __int64 v8; // rdx
  __int16 v9; // ax
  int v10; // r8d
  __int64 v11; // [rsp+40h] [rbp-58h]
  int v12; // [rsp+74h] [rbp-24h] BYREF
  int v13; // [rsp+78h] [rbp-20h] BYREF
  __int64 v14; // [rsp+80h] [rbp-18h] BYREF
  _WORD *v15; // [rsp+88h] [rbp-10h] BYREF

  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 360),
    a4,
    a2,
    a3,
    a6 != 0LL,
    a5,
    a6,
    v11,
    &v14,
    &v15,
    &v12,
    &v13,
    0LL);
  if ( v12 )
    *(_WORD *)v14 |= 0x30u;
  if ( v13 )
    *v15 |= 0x30u;
  v8 = v14;
  v9 = *(_WORD *)v14 & 3;
  if ( v9 != 2 )
  {
    if ( v9 == 1 )
      v8 = *(_QWORD *)(v14 + 8);
    else
      v8 = 0LL;
  }
  *(_QWORD *)(v8 + 68) = *(_QWORD *)(a4 + 136);
  *(_DWORD *)(v8 + 92) &= 0xFFFFB4FF;
  v10 = *(_DWORD *)(v8 + 92) | *(_DWORD *)(a4 + 160) & 0x4B00;
  *(_DWORD *)(v8 + 92) = v10;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 296) + 4LL) & 0x10) != 0 )
    *(_DWORD *)(v8 + 92) = v10 | 0x800;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 296) + 4LL) & 0x20) != 0 )
    *(_DWORD *)(v8 + 92) |= 0x200u;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 296) + 4LL) & 0x40) != 0 )
    *(_DWORD *)(v8 + 92) |= 0x4000u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
}
