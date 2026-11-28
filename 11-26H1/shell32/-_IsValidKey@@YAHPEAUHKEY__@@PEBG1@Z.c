/*
 * XREFs of ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z @ 0x180464780
 * Callers:
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180464EC0 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall _IsValidKey(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  bool v3; // zf
  DWORD pdwType; // [rsp+30h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-234h] BYREF
  _DWORD pvData[132]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  pdwType = 0;
  if ( SHGetValueW(a1, a2, a3, &pdwType, pvData, pcbData) )
    return 0;
  if ( pdwType == 4 )
    v3 = pvData[0] == 0;
  else
    v3 = LOWORD(pvData[0]) == 0;
  return !v3;
}
