/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UEAAJPEAPEAG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CCDBurnFolder::GetValidCharacters(CCDBurnFolder *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  *a2 = 0LL;
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"\\/:*?|<>;", a3);
}
