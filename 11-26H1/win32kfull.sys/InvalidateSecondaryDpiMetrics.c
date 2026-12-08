/*
 * XREFs of InvalidateSecondaryDpiMetrics
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     xxxSetNCFonts
 * Callees:
 *     ClearDpiMetrics
 */

_QWORD *__fastcall InvalidateSecondaryDpiMetrics(struct HLFONT__ **a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _QWORD *result; // rax

  v2 = 160LL;
  v3 = 16LL;
  do
  {
    result = (_QWORD *)W32GetUserSessionState(a1, a2);
    a1 = (struct HLFONT__ **)(v2 + result[2630] + 7656LL);
    if ( *(_DWORD *)a1 )
    {
      result = ClearDpiMetrics(a1);
    }
    v2 += 80LL;
    --v3;
  }
  while ( v3 );
  return result;
}
