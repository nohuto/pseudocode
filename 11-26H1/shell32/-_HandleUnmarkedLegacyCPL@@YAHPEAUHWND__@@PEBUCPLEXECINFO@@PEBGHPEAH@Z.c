/*
 * XREFs of ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802EE080
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ProcessTokenSplitWithAdmin@@YAHPEAH@Z @ 0x1802EE37C (-_ProcessTokenSplitWithAdmin@@YAHPEAH@Z.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z @ 0x1802EE580 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z.c)
 *     LUAProcessShouldElevate @ 0x1805826DC (LUAProcessShouldElevate.c)
 */

__int64 __fastcall _HandleUnmarkedLegacyCPL(
        HWND a1,
        const struct CPLEXECINFO *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-C0h] BYREF

  v16 = 0;
  v14 = 0;
  v15 = 6;
  v8 = 1;
  v9 = 1;
  if ( !(unsigned int)CheckElevation((char *)a2 + 4, &v16, 0LL, &v14, &v15) && !v15 )
  {
    v11 = v14;
    if ( v14 == 1 )
    {
      v13 = 0;
      if ( (int)LUAProcessShouldElevate(v10, 1LL, &v13) < 0 )
        goto LABEL_9;
      v14 = 0;
      if ( !v13 )
        goto LABEL_16;
      v13 = 0;
      if ( (unsigned int)_ProcessTokenSplitWithAdmin(&v13) && v13 )
      {
        v11 = 2;
        v14 = 2;
      }
      else
      {
LABEL_9:
        v11 = v14;
      }
    }
    if ( v11 == 2 )
    {
      if ( (int)StringCchPrintfW(v17, 0x104uLL, L"%s%s", L"Shell32.dll,Control_RunDLL ", a3) >= 0 )
      {
        v8 = _ShellExecCplApplet(a1, L"RunLegacyCplElevated.exe", v17, a4, 0LL, 0LL);
LABEL_15:
        v9 = 0;
        goto LABEL_16;
      }
LABEL_14:
      v8 = 0;
      goto LABEL_15;
    }
    if ( v11 )
      goto LABEL_14;
  }
LABEL_16:
  *a5 = v8;
  return v9;
}
