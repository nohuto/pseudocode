/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003E80
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180003F9C (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180003F9C (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180031AB0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CAssocApplicationElement::QueryString(__int64 a1, int a2, __int64 a3, LPWSTR *a4)
{
  HRESULT result; // eax
  int v8; // ebx
  const WCHAR *v9; // rcx

  result = CAssocShellElement::QueryString();
  if ( result < 0 )
  {
    v8 = a2 - 35061768;
    if ( v8 )
    {
      if ( v8 != 17 )
        return result;
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v9 = *(const WCHAR **)(a1 + 192);
    }
    else
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v9 = *(const WCHAR **)(a1 + 184);
    }
    if ( v9 )
      return SHStrDupW(v9, a4);
    else
      return -2147023728;
  }
  return result;
}
