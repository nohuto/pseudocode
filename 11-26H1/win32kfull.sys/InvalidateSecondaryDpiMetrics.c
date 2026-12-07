/*
 * XREFs of InvalidateSecondaryDpiMetrics
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     xxxSetNCFonts
 * Callees:
 *     ClearDpiMetrics
 */

__int64 __fastcall InvalidateSecondaryDpiMetrics(struct HLFONT__ **a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 result; // rax

  v3 = 160LL;
  v4 = 16LL;
  do
  {
    result = W32GetUserSessionState((_DWORD)a1, a2, a3);
    a1 = (struct HLFONT__ **)(v3 + *(_QWORD *)(result + 21040) + 7656LL);
    if ( *(_DWORD *)a1 )
    {
      result = (__int64)ClearDpiMetrics(a1);
    }
    v3 += 80LL;
    --v4;
  }
  while ( v4 );
  return result;
}
