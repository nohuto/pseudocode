/*
 * XREFs of ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?_ProcessTokenSplitWithAdmin@@YAHPEAH@Z
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1HPEAKPEAUIUnknown@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     LUAProcessShouldElevate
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
  if ( !(unsigned int)CheckElevation((__int64)a2 + 4, (__int64)&v16, 0LL, (__int64)&v14, (__int64)&v15) && !v15 )
  {
    v11 = v14;
    if ( v14 == 1 )
    {
      v13 = 0;
      if ( (int)LUAProcessShouldElevate(v10, 1u, &v13) < 0 )
      {
        goto LABEL_9;
      }
      v14 = 0;
      if ( !v13 )
      {
        goto LABEL_16;
      }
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
    {
      goto LABEL_14;
    }
  }
LABEL_16:
  *a5 = v8;
  return v9;
}
