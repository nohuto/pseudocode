/*
 * XREFs of ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x1802C2680
 * Callers:
 *     SHELL32_CDBurn_IsBlankDisc @ 0x180359A60 (SHELL32_CDBurn_IsBlankDisc.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x180359A70 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x1805A4020 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18002CAE0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDBurn_IsBlankDisc(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfo(a1, L"Blank Disc", &v3, 4u) >= 0 )
    return v3;
  return v1;
}
