/*
 * XREFs of ILCompareHiddenLibraryEnum @ 0x180514B20
 * Callers:
 *     <none>
 * Callees:
 *     ILCompareHidden @ 0x180514AA0 (ILCompareHidden.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 */

int __fastcall ILCompareHiddenLibraryEnum(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int result; // eax

  v4 = ILFindHiddenIDOn(a1, 3203334154LL);
  v5 = ILFindHiddenIDOn(a2, 3203334154LL);
  result = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return ILCompareHidden(a1, a2, 0xBEEF000A);
    }
    else if ( *(_DWORD *)(v4 + 8) || *(_DWORD *)(v4 + 12) != -1 )
    {
      return 1;
    }
  }
  else if ( v5 && (*(_DWORD *)(v5 + 8) || *(_DWORD *)(v5 + 12) != -1) )
  {
    return -1;
  }
  return result;
}
