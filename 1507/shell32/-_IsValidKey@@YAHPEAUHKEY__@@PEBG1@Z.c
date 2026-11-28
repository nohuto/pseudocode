/*
 * XREFs of ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z @ 0x1802FAAAC
 * Callers:
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1802FB148 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _IsValidKey(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  LSTATUS v3; // eax
  unsigned int v4; // ecx
  bool v5; // zf
  DWORD pdwType; // [rsp+30h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-234h] BYREF
  _DWORD pvData[132]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  v3 = SHGetValueW(a1, a2, a3, &pdwType, pvData, pcbData);
  v4 = 0;
  if ( v3 )
    return 0LL;
  if ( pdwType == 4 )
    v5 = pvData[0] == 0;
  else
    v5 = LOWORD(pvData[0]) == 0;
  LOBYTE(v4) = !v5;
  return v4;
}
