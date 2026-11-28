/*
 * XREFs of CPL_ParseCommandLine @ 0x1801DE6F8
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802ECB50 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z @ 0x1802EDFB0 (-_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z.c)
 * Callees:
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1801DE7D4 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int16 __fastcall CPL_ParseCommandLine(
        wchar_t *a1,
        __int64 a2,
        int *a3,
        wchar_t *a4,
        __int64 a5,
        const unsigned __int16 **a6,
        unsigned __int16 *a7,
        int a8)
{
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rbp
  const unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rbx
  WCHAR pszSrc[8]; // [rsp+20h] [rbp-38h] BYREF

  v10 = CPL_ParseToSeparator(a1, a7, 0x104uLL, 1);
  v11 = v10;
  if ( a8 )
  {
    v11 = CPL_ParseToSeparator(pszSrc, v10, 8uLL, 0);
    *a3 = StrToIntW(pszSrc);
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  v12 = CPL_ParseToSeparator(a4, v11, 0x104uLL, 0);
  v13 = v12;
  if ( a4 )
    LOWORD(v12) = SHStripMneumonicW(a4);
  if ( a6 )
    *a6 = v13;
  return (__int16)v12;
}
