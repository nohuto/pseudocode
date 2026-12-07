/*
 * XREFs of ?GetQuery@CQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQuery(
        CQueryWithLinguisticAlternatives *this,
        unsigned __int16 **a2)
{
  const WCHAR *v3; // r8

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v3 = &pszStart;
  if ( *((_QWORD *)this + 4) )
  {
    v3 = (const WCHAR *)*((_QWORD *)this + 4);
  }
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, a2);
}
