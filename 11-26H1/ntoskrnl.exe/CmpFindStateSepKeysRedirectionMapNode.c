/*
 * XREFs of CmpFindStateSepKeysRedirectionMapNode
 * Callers:
 *     CmpGetStateSepKeysRedirectionPathValue
 * Callees:
 *     CmpFindHiveSubKey
 *     CmpFindSubKeyByName
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

bool __fastcall CmpFindStateSepKeysRedirectionMapNode(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned int *a4)
{
  unsigned int SubKeyByName; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v10[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11[6]; // [rsp+38h] [rbp-30h] BYREF

  v11[0] = 0LL;
  v10[1] = 0;
  v10[0] = -1;
  if ( !CmpFindHiveSubKey(BugCheckParameter3, a2, (__int128 *)L"pr", v11, v10) )
  {
    return 0;
  }
  SubKeyByName = CmpFindSubKeyByName(BugCheckParameter3, v11[0], L"\b\n");
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v10);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v10);
  }
  if ( SubKeyByName == -1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, SubKeyByName, a4);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, SubKeyByName, a4);
  }
  *a3 = CellFlat;
  return CellFlat != 0;
}
