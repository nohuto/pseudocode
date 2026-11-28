/*
 * XREFs of ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x18038C230
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x18038D2D0 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetAlternative(
        CQueryWithLinguisticAlternatives *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  const WCHAR *v9; // r8

  v3 = a2;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !*((_DWORD *)this + 12) )
    return 2147500037LL;
  CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
  if ( (unsigned int)v3 >= *((_DWORD *)this + 14) )
    return 2147942487LL;
  v8 = *((_QWORD *)this + 8);
  v9 = &pszStart;
  if ( *(_QWORD *)(v8 + 8 * v3) )
    v9 = *(const WCHAR **)(v8 + 8 * v3);
  return _AllocString<CTCoAllocPolicy>(v7, v6, v9, a3);
}
