/*
 * XREFs of ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800A7C44
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1803859B0 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??0MultitaskingViewConfig@@QEAA@XZ @ 0x18009CB88 (--0MultitaskingViewConfig@@QEAA@XZ.c)
 *     ?GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800A7DD0 (-GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z @ 0x18038C40C (-_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z.c)
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z @ 0x18038C560 (-_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z.c)
 *     ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z @ 0x18038C9A0 (-_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetr.c)
 */

void __fastcall MultitaskingViewConfigHelpers::GetConfigFromRegistry(unsigned int a1, _OWORD *a2)
{
  unsigned int v4; // ebx
  const wchar_t *v5; // r8
  int v6; // eax
  struct GridMetrics *v7; // r8
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  struct VirtualDesktopMetrics *v25; // r8
  struct FrameMetrics *v26; // r8
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v29[8]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY__ v30; // [rsp+58h] [rbp-A8h] BYREF
  HKEY__ v31; // [rsp+258h] [rbp+158h] BYREF
  HKEY__ v32; // [rsp+2C8h] [rbp+1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  MultitaskingViewConfig::MultitaskingViewConfig((MultitaskingViewConfig *)v29);
  MultitaskingViewConfigHelpers::GetDefaultConfig(a1, v29);
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( !v4 )
    {
      v5 = L"AltTabViewHost";
      goto LABEL_4;
    }
    v23 = v4 - 1;
    if ( !v23 )
    {
      v5 = L"SnapAssistView";
      goto LABEL_4;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v5 = L"PPIAllUpView";
      goto LABEL_4;
    }
    if ( v24 == 1 )
    {
      v5 = L"TestHost";
      goto LABEL_4;
    }
  }
  v5 = L"AllUpView";
LABEL_4:
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (wchar_t **)lpSubKey,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\%s",
         v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\config.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &phkResult) )
    {
      MultitaskingViewConfigHelpers::_ReadGridMetrics((MultitaskingViewConfigHelpers *)phkResult, &v30, v7);
      MultitaskingViewConfigHelpers::_ReadVirtualDesktopMetrics((MultitaskingViewConfigHelpers *)phkResult, &v32, v25);
      MultitaskingViewConfigHelpers::_ReadFrameMetrics((MultitaskingViewConfigHelpers *)phkResult, &v31, v26);
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  }
  v8 = 8LL;
  v9 = v29;
  do
  {
    v10 = v9[1];
    *a2 = *v9;
    v11 = v9[2];
    a2[1] = v10;
    v12 = v9[3];
    a2[2] = v11;
    v13 = v9[4];
    a2[3] = v12;
    v14 = v9[5];
    a2[4] = v13;
    v15 = v9[6];
    a2[5] = v14;
    v16 = v9[7];
    v9 += 8;
    a2[6] = v15;
    a2 += 8;
    *(a2 - 1) = v16;
    --v8;
  }
  while ( v8 );
  v17 = v9[1];
  *a2 = *v9;
  v18 = v9[2];
  a2[1] = v17;
  v19 = v9[3];
  a2[2] = v18;
  v20 = v9[4];
  a2[3] = v19;
  v21 = v9[5];
  v22 = *((_QWORD *)v9 + 12);
  a2[4] = v20;
  a2[5] = v21;
  *((_QWORD *)a2 + 12) = v22;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
}
