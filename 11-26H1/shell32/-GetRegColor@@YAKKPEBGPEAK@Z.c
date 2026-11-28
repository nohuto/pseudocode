/*
 * XREFs of ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18048BF10
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetRegColor(unsigned int a1, const unsigned __int16 *a2, unsigned int *a3)
{
  if ( *a3 == -1 && (int)SKGetValueW(1LL, 0LL, a2) < 0 )
    *a3 = a1;
  return *a3;
}
