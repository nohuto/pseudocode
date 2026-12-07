/*
 * XREFs of CPL_ParseCommandLine
 * Callers:
 *     ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z
 *     __security_check_cookie
 */

__int16 __fastcall CPL_ParseCommandLine(
        wchar_t *a1,
        __int64 a2,
        int *a3,
        wchar_t *a4,
        __int64 a5,
        unsigned __int16 **a6,
        unsigned __int16 *a7,
        int a8)
{
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rbp
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rbx
  WCHAR pszSrc[8]; // [rsp+20h] [rbp-38h] BYREF

  v10 = CPL_ParseToSeparator(a1, a7, 0x104uLL);
  v11 = v10;
  if ( a8 )
  {
    v11 = CPL_ParseToSeparator(pszSrc, v10, 8uLL);
    *a3 = StrToIntW(pszSrc);
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  v12 = CPL_ParseToSeparator(a4, v11, 0x104uLL);
  v13 = v12;
  if ( a4 )
  {
    LOWORD(v12) = SHStripMneumonicW(a4);
  }
  if ( a6 )
  {
    *a6 = v13;
  }
  return (__int16)v12;
}
