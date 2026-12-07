/*
 * XREFs of CmpMarkCurrentValueDirty
 * Callers:
 *     CmpLoadHiveThread
 * Callees:
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindValueByName
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkCurrentValueDirty(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax
  unsigned int v5; // edi
  int ValueByName; // edi
  unsigned int v7; // [rsp+30h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+20h] BYREF
  int v9; // [rsp+44h] [rbp+24h]

  v8 = -1;
  v2 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v9 = 0;
  if ( v2 )
  {
    result = HvpGetCellPaged(BugCheckParameter3, a2, &v8);
  }
  else
  {
    result = HvpGetCellFlat(BugCheckParameter3, a2, &v8);
  }
  if ( result )
  {
    v7 = 0;
    CmpFindSubKeyByNameWithStatus(BugCheckParameter3, result, (unsigned __int16 *)&CmpSelectString, (int *)&v7);
    v5 = v7;
    result = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
           ? HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v8)
           : HvpReleaseCellPaged(BugCheckParameter3, &v8);
    if ( v5 != -1 )
    {
      result = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
             ? HvpGetCellFlat(BugCheckParameter3, v5, &v8)
             : HvpGetCellPaged(BugCheckParameter3, v5, &v8);
      if ( result )
      {
        ValueByName = CmpFindValueByName(BugCheckParameter3, result, (unsigned __int8 **)&CmpCurrentString);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          result = HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v8);
        }
        else
        {
          result = HvpReleaseCellPaged(BugCheckParameter3, &v8);
        }
        if ( ValueByName != -1 )
        {
          return HvpMarkCellDirty(BugCheckParameter3, ValueByName, 0, 0);
        }
      }
    }
  }
  return result;
}
