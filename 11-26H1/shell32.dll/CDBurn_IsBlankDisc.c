/*
 * XREFs of ?CDBurn_IsBlankDisc@@YAHPEBG@Z
 * Callers:
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ
 *     SHELL32_CDBurn_IsBlankDisc
 *     SHELL32_CDBurn_IsBlankDisc2
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDBurn_IsBlankDisc(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfo(a1, L"Blank Disc", &v3, 4u) >= 0 )
  {
    return v3;
  }
  return v1;
}
