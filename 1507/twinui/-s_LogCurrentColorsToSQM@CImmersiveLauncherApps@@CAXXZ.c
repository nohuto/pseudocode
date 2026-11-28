/*
 * XREFs of ?s_LogCurrentColorsToSQM@CImmersiveLauncherApps@@CAXXZ @ 0x1802971A0
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void CImmersiveLauncherApps::s_LogCurrentColorsToSQM(void)
{
  int Color; // ebx
  __int64 v1; // rax
  int v2; // [rsp+20h] [rbp-68h]
  int v3; // [rsp+28h] [rbp-60h]
  int v4; // [rsp+30h] [rbp-58h]
  int v5; // [rsp+38h] [rbp-50h]
  int v6; // [rsp+40h] [rbp-48h]
  wchar_t Buffer; // [rsp+50h] [rbp-38h] BYREF
  __int64 v8; // [rsp+52h] [rbp-36h]
  __int64 v9; // [rsp+5Ah] [rbp-2Eh]
  __int64 v10; // [rsp+62h] [rbp-26h]
  int v11; // [rsp+6Ah] [rbp-1Eh]

  Color = CImmersiveColor::GetColor(9u);
  v1 = CImmersiveColor::GetColor(0x10u);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v6 = BYTE2(v1);
  v5 = BYTE1(v1);
  v4 = (unsigned __int8)v1;
  v3 = BYTE2(Color);
  v2 = BYTE1(Color);
  Buffer = 0;
  if ( (int)StringCchPrintfW(
              &Buffer,
              15LL,
              L"#%02lx%02lx%02lx#%02lx%02lx%02lx",
              (unsigned __int8)Color,
              v2,
              v3,
              v4,
              v5,
              v6) >= 0 )
    WinSqmSetString(0LL, 11715LL, &Buffer);
}
