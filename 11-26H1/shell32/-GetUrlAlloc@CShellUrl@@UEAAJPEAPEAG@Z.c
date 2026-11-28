/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18046A770
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x18046A6E0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046B8B4 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CShellUrl::GetUrlAlloc(const WCHAR **this, unsigned __int16 **a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rdx
  int result; // eax

  if ( this[2] )
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], a2);
  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)this[6];
  if ( !v4 )
    return -2147467259;
  result = CShellUrl::_GenerateUrl((CShellUrl *)this, v4);
  if ( result >= 0 )
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], a2);
  return result;
}
