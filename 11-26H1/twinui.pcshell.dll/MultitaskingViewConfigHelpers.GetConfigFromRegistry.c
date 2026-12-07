/*
 * XREFs of ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIApplicationViewCollection@@PEAUITouchGestureSettings@@@Z
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z
 *     ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z
 *     ?GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

void __fastcall MultitaskingViewConfigHelpers::GetConfigFromRegistry(int a1, _OWORD *a2)
{
  int v3; // r10d
  int v4; // r10d
  int v5; // r10d
  int v6; // r10d
  const wchar_t *v7; // r8
  int v8; // eax
  struct GridMetrics *v9; // r8
  unsigned int *v10; // r9
  struct VirtualDesktopMetrics *v11; // r8
  unsigned int *v12; // r9
  struct FrameMetrics *v13; // r8
  unsigned int *v14; // r9
  HKEY v15; // rcx
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  LPCWSTR lpSubKey[4]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v27[7]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+130h] [rbp+30h]
  __int64 v31; // [rsp+1D8h] [rbp+D8h]
  double v32; // [rsp+258h] [rbp+158h] BYREF
  __int64 v33; // [rsp+278h] [rbp+178h]
  __int64 v34; // [rsp+2F0h] [rbp+1F0h]
  HKEY__ v35; // [rsp+300h] [rbp+200h] BYREF
  __int64 v36; // [rsp+3B8h] [rbp+2B8h]
  __int64 v37; // [rsp+470h] [rbp+370h]
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]
  HKEY hKey; // [rsp+508h] [rbp+408h] BYREF

  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  MultitaskingViewConfigHelpers::GetDefaultConfig(a1, v27);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      v7 = L"AltTabViewHost";
      goto LABEL_11;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      v7 = L"SnapAssistView";
      goto LABEL_11;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      v7 = L"PPIAllUpView";
      goto LABEL_11;
    }
    if ( v6 == 1 )
    {
      v7 = L"TestHost";
      goto LABEL_11;
    }
  }
  v7 = L"AllUpView";
LABEL_11:
  memset(lpSubKey, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)lpSubKey,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\%s",
         v7);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &hKey) )
    {
      MultitaskingViewConfigHelpers::_ReadGridMetrics((MultitaskingViewConfigHelpers *)hKey, (HKEY)v27 + 2, v9, v10);
      MultitaskingViewConfigHelpers::_ReadVirtualDesktopMetrics(
        (MultitaskingViewConfigHelpers *)hKey,
        (float *)&v35.unused,
        v11,
        v12);
      MultitaskingViewConfigHelpers::_ReadFrameMetrics((MultitaskingViewConfigHelpers *)hKey, &v32, v13, v14);
    }
    v15 = hKey;
    hKey = 0LL;
    if ( v15 )
    {
      RegCloseKey(v15);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      97LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\config.cpp",
      (const char *)(unsigned int)v8);
  }
  v16 = 9LL;
  v17 = v27;
  do
  {
    v18 = v17[1];
    *a2 = *v17;
    v19 = v17[2];
    a2[1] = v18;
    v20 = v17[3];
    a2[2] = v19;
    v21 = v17[4];
    a2[3] = v20;
    v22 = v17[5];
    a2[4] = v21;
    v23 = v17[6];
    a2[5] = v22;
    v24 = v17[7];
    v17 += 8;
    a2[6] = v23;
    a2 += 8;
    *(a2 - 1) = v24;
    --v16;
  }
  while ( v16 );
  v25 = v17[1];
  *a2 = *v17;
  a2[1] = v25;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
}
