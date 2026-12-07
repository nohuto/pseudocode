/*
 * XREFs of CmpQueryKeyData
 * Callers:
 *     CmQueryKey
 * Callees:
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpQueryKeyData(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6)
{
  unsigned int v11; // edx
  ULONG_PTR v12; // rcx
  __int64 CellFlat; // rax
  unsigned int KeyDataFromNode; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17[14]; // [rsp+40h] [rbp-38h] BYREF

  v17[0] = -1;
  v17[1] = 0;
  if ( a2 == 4 )
  {
    return CmpQueryKeyDataFromCache(a1, 4, a3, a4, a5, a6);
  }
  v11 = *(_DWORD *)(a1 + 40);
  v12 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v12, v11, v17);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v12, v11, v17);
  }
  if ( !CellFlat )
  {
    return 3221225626LL;
  }
  KeyDataFromNode = CmpQueryKeyDataFromNode(*(_QWORD *)(a1 + 32), CellFlat, a2, a3, a4, a5, a1, a6);
  v15 = *(_QWORD *)(a1 + 32);
  v16 = KeyDataFromNode;
  if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v15, (__int64)v17);
  }
  else
  {
    HvpReleaseCellPaged(v15, v17);
  }
  return v16;
}
