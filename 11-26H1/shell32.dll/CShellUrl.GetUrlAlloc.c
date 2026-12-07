/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CShellUrl::GetUrlAlloc(const WCHAR **this, unsigned __int16 **a2)
{
  const ITEMIDLIST *v4; // rdx
  __int64 result; // rax

  if ( this[2] )
  {
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], a2);
  }
  v4 = (const ITEMIDLIST *)this[6];
  if ( !v4 )
  {
    return 2147500037LL;
  }
  result = CShellUrl::_GenerateUrl((LPWSTR *)this, v4);
  if ( (int)result >= 0 )
  {
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, this[2], a2);
  }
  return result;
}
