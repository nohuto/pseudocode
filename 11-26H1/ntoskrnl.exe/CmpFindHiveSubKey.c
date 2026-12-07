/*
 * XREFs of CmpFindHiveSubKey
 * Callers:
 *     CmpFindStateSepKeysRedirectionMapNode
 *     CmpGetKnownHivePathNode
 * Callees:
 *     CmpGetNextName
 *     CmpWalkUnicodeStringPath
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     RtlEqualUnicodeString
 */

bool __fastcall CmpFindHiveSubKey(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        __int128 *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  __int128 *v11; // r8
  unsigned int v12; // edx
  unsigned __int64 CellFlat; // rax
  UNICODE_STRING String2; // [rsp+20h] [rbp-58h] BYREF
  __int16 v15[36]; // [rsp+30h] [rbp-48h] BYREF
  bool v16; // [rsp+80h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL);
  String2 = 0LL;
  if ( a3 && *(_WORD *)a3 )
  {
    *(_OWORD *)v15 = *a3;
    if ( !CmpGetNextName(v15, (__int64)&String2, &v16) )
    {
      return 0;
    }
    if ( RtlEqualUnicodeString(&CmpCCSString, &String2, 1u) )
    {
      v11 = (__int128 *)v15;
      v12 = a2;
    }
    else
    {
      v11 = a3;
      v12 = v9;
    }
    v9 = CmpWalkUnicodeStringPath(BugCheckParameter3, v12, v11);
  }
  if ( v9 == -1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v9, a5);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v9, a5);
  }
  *a4 = CellFlat;
  return CellFlat != 0;
}
