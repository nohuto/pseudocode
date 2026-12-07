/*
 * XREFs of CmpSyncSubKeysAfterDelete
 * Callers:
 *     CmpCopySyncTree2
 * Callees:
 *     CmpDeleteTree
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpFreeKeyByCell
 *     CmpInitializeKeyNameString
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

bool __fastcall CmpSyncSubKeysAfterDelete(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        ULONG_PTR a3,
        _DWORD *a4,
        unsigned __int64 a5)
{
  unsigned int v5; // r14d
  int SubKeyByNumber; // ebx
  ULONG_PTR CellFlat; // rax
  ULONG_PTR v12; // rbx
  unsigned int v14; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+24h] [rbp-1Ch] BYREF
  unsigned int v16[2]; // [rsp+28h] [rbp-18h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0;
  v14 = 0;
  v16[0] = -1;
  v16[1] = 0;
  v17 = 0LL;
  while ( 1 )
  {
    SubKeyByNumber = CmpFindSubKeyByNumber(a3, a4, v5, (int *)&v14);
    if ( SubKeyByNumber < 0 || v14 == -1 )
    {
      break;
    }
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(a3, v14, v16);
    }
    else
    {
      CellFlat = HvpGetCellPaged(a3, v14, v16);
    }
    v12 = CellFlat;
    if ( !CellFlat )
    {
      SubKeyByNumber = -1073741670;
      return SubKeyByNumber >= 0;
    }
    CmpInitializeKeyNameString(CellFlat, (__int64)&v17, a5);
    v15 = 0;
    CmpFindSubKeyByNameWithStatus(BugCheckParameter3, a2, (unsigned __int16 *)&v17, &v15);
    if ( v15 == -1 )
    {
      if ( *(_DWORD *)(v12 + 20) + *(_DWORD *)(v12 + 24) )
      {
        CmpDeleteTree(a3, v14);
      }
      SubKeyByNumber = CmpFreeKeyByCell(a3, v14, 1);
      if ( SubKeyByNumber < 0 )
      {
        if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a3, (__int64)v16);
        }
        else
        {
          HvpReleaseCellPaged(a3, v16);
        }
        return SubKeyByNumber >= 0;
      }
    }
    else
    {
      ++v5;
    }
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a3, (__int64)v16);
    }
    else
    {
      HvpReleaseCellPaged(a3, v16);
    }
  }
  return SubKeyByNumber >= 0;
}
