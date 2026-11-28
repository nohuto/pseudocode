/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x180469528
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180047A44 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_SetQuickCompleteStrings(
        CAutoComplete *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  CAutoComplete *v3; // r11
  unsigned __int16 *v4; // r10
  unsigned __int16 *v5; // rcx

  v3 = this;
  v4 = a3;
  v5 = (unsigned __int16 *)((char *)this + 600);
  if ( a2 )
    StringCchCopyW(v5, 0x104uLL, a2);
  else
    *v5 = 0;
  if ( !v4 )
    v4 = L"%s";
  StringCchCopyW((unsigned __int16 *)v3 + 40, 0x104uLL, v4);
  return 1LL;
}
