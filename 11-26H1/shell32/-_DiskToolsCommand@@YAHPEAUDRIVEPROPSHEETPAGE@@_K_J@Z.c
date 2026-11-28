/*
 * XREFs of ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x180360EE4
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CBF30 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SHChkDskDriveEx @ 0x1802D8E58 (SHChkDskDriveEx.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z @ 0x1803205E4 (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x180322524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall _DiskToolsCommand(HWND *a1, __int16 a2)
{
  unsigned __int16 *v4; // rdi
  const wchar_t *v5; // r14
  __int64 v6; // rbx
  int DriveNumberW; // eax
  int v8; // eax
  int v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Src; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[558]; // [rsp+42h] [rbp-BEh] BYREF
  WCHAR Dst; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v14[558]; // [rsp+272h] [rbp+172h] BYREF

  Src = 0;
  memset_0(v12, 0, sizeof(v12));
  Dst = 0;
  memset_0(v14, 0, sizeof(v14));
  switch ( a2 )
  {
    case 14416:
      SHChkDskDriveEx(a1[16], *((unsigned __int16 **)a1[14] + 1));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_180621300,
          (__int64 *)off_180621310,
          (__int64 *)off_180621308);
      return 0LL;
    case 14418:
      v5 = L"MyComputer\\backuppath";
      v4 = L"sdclt.exe";
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_180621300,
          (__int64 *)off_180621310,
          (__int64 *)off_180621318);
      v6 = 9040LL;
      break;
    case 14420:
      v4 = L"dfrgui.exe";
      if ( !*((_DWORD *)a1 + 55) )
        v4 = L"dfrgui.exe %c:";
      v5 = L"MyComputer\\defragpath";
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_180621300,
          (__int64 *)off_180621310,
          (__int64 *)&off_180621320);
      v6 = 9041LL;
      break;
    default:
      return 0LL;
  }
  v10[0] = 560;
  if ( (int)SKGetValueW(2LL, v5, 0LL) < 0 )
    StringCchCopyW(&Src, 0x118uLL, v4);
  ExpandEnvironmentStringsW(&Src, &Dst, 0x118u);
  StringCchCopyW(&Src, 0x118uLL, &Dst);
  DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)a1[14] + 1));
  StringCchPrintfW(&Dst, 0x118uLL, &Src, (unsigned int)(DriveNumberW + 65), &Src, v10);
  v8 = ShellExecCmdLine(a1[16], &Dst, 0LL, 1LL, 0LL, 3);
  if ( v8 >= 0 || v8 == -2147023673 || v8 == -2144927744 || v8 == -2147023436 )
    return 1LL;
  if ( v8 == -2147023636 )
    ShowElevationPromptSuppressedError(a1[16]);
  else
    ShellMessageBoxW(g_hinst, a1[16], (LPCWSTR)v6, 0LL, 0x10030u);
  return 0LL;
}
