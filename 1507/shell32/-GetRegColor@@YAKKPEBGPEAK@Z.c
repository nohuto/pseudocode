/*
 * XREFs of ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18041CF98
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRegColor(unsigned int a1, const unsigned __int16 *a2, unsigned int *a3)
{
  int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *a3 == -1 )
  {
    v6 = 4;
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, const unsigned __int16 *, _QWORD, unsigned int *, int *))SKGetValueW)(
                1LL,
                0LL,
                a2,
                0LL,
                a3,
                &v6) < 0 )
      *a3 = a1;
  }
  return *a3;
}
