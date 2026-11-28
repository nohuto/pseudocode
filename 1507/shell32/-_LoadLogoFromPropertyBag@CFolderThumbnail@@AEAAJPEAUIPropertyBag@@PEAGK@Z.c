/*
 * XREFs of ?_LoadLogoFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEAGK@Z @ 0x180442AD4
 * Callers:
 *     ?Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804419E0 (-Load@CFolderThumbnail@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderThumbnail::_LoadLogoFromPropertyBag(
        CFolderThumbnail *this,
        struct IPropertyBag *a2,
        unsigned __int16 *a3)
{
  HRESULT result; // eax

  result = 0;
  *a3 = 0;
  if ( a2 )
    return PSPropertyBag_ReadStr(a2, L"Logo", a3, 260);
  return result;
}
