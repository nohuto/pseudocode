/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180020628
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800217B0 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  bool v2; // bl
  char v3; // di
  bool v4; // si
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  unsigned int v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v8[192]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[192]; // [rsp+1C0h] [rbp+C0h] BYREF

  v7[0] = 0;
  v2 = 0;
  v3 = 1;
  v4 = 0;
  v5 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(v7, L"Security-SPP-Reserved-TBLProductKeyType") >= 0
    && v7[0] - 1 <= 3 )
  {
    v2 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(v7, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
    {
      if ( v7[0] )
      {
        v5 = v7[0];
        if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(v7, L"Security-SPP-Reserved-TBLState") >= 0 )
        {
          v4 = v7[0] == 3;
          v2 = v7[0] != 1;
        }
        v3 = 0;
      }
    }
  }
  *a1 = 0;
  if ( v2 )
  {
    if ( v3 )
    {
      LoadStringW(g_hinst, 0x8158u, a1, 192);
    }
    else
    {
      if ( v5 >= 0x5A0 )
        v6 = (v5 + 720) / 0x5A0;
      else
        v6 = v5 / 0x3C;
      Buffer[0] = 0;
      LoadStringW(g_hinst, v4 + 33115, Buffer, 192);
      v8[0] = 0;
      LoadStringW(g_hinst, (v5 < 0x5A0) + 33113, v8, 192);
      StringCchPrintfW(a1, 0xC0uLL, Buffer, v6, v8);
    }
  }
}
