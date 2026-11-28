/*
 * XREFs of ?OnHostShown@CImmersiveSystemTile@@UEAAXXZ @ 0x180306AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 */

void __fastcall CImmersiveSystemTile::OnHostShown(CImmersiveSystemTile *this)
{
  __int64 v1; // r10
  __int64 v2; // r10
  const unsigned __int16 **v3; // r11

  v1 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v1 + 261) )
  {
    if ( (*(_BYTE *)(v1 + 261) = 1,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v1 + 304)))
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v2 + 328))
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v2 + 352)) )
    {
      CSystemTileElement::_RefreshUserNames(
        (struct DirectUI::RichText **)v2,
        *v3,
        *(const unsigned __int16 **)(v2 + 328),
        *(const WCHAR **)(v2 + 352));
    }
  }
}
