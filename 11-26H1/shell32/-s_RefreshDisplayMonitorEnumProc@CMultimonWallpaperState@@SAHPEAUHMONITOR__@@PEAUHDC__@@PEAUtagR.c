/*
 * XREFs of ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1802795C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180137720 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  unsigned int v5; // edi
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int refreshed; // eax
  __int64 v13; // rdx
  unsigned int v15; // [rsp+20h] [rbp-258h]
  struct tagRECT v16; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v5 = 1;
  ++*(_DWORD *)(a4 + 52);
  v8 = a3->bottom - a3->top;
  v9 = a3->right - a3->left;
  v10 = *(_DWORD *)(a4 + 56);
  v11 = v9;
  if ( v9 <= v8 )
    v11 = v8;
  if ( v10 <= v11 )
  {
    v10 = v8;
    if ( v9 > v8 )
      v10 = v9;
  }
  *(_DWORD *)(a4 + 56) = v10;
  refreshed = StringCchPrintfW(v17, 0x104uLL, L"legacy_monitor_%3.3d", *(unsigned int *)(a4 + 52));
  if ( refreshed < 0 )
  {
    v13 = 4429LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)refreshed);
    return 0;
  }
  v15 = *(_DWORD *)(a4 + 52);
  v16 = *a3;
  refreshed = CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
                (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)a4,
                a1,
                &v16,
                v17,
                v15);
  if ( refreshed < 0 )
  {
    v13 = 4430LL;
    goto LABEL_10;
  }
  return v5;
}
