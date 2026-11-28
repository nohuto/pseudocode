/*
 * XREFs of ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180043D50 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ??$CallSinks@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@?$CEventSource@UIGlobalRudeWindowManagerEvents@@@@QEAAXP6AXPEAUIGlobalRudeWindowManagerEvents@@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@Z1@Z @ 0x180061D10 (--$CallSinks@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@-$CEventSource@UIGlobalRudeWindowMa.c)
 * Callees:
 *     ?GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x180043B70 (-GetRelatedFullScreenWindow@CRudeWindowManager@@UEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x18006371C (s_ShouldDisableTouchWhenFullscreen.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800F22AC (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180149DCC (-IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CRudeWindowManager::OnRudeWindowManagerEvent(__int64 a1, int a2, HWND a3)
{
  char v4; // r14
  char v6; // r13
  char v8; // r12
  HWND ForegroundWindow; // rax
  HWND v10; // rbx
  bool v11; // al
  __int64 v12; // r14
  HWND v13; // rdi
  bool v14; // r14
  HMONITOR v15; // rax
  _QWORD *v16; // r12
  int (*v17)(CGlobalRudeWindowManager *__hidden, struct IImmersiveMonitor *, HWND, HWND *); // rbx
  IUnknown *v18; // rcx
  __int64 v19; // rbx
  HWND v20; // r13
  struct IImmersiveMonitor *v21; // r8
  DWORD WindowThreadProcessId; // r14d
  void *v23; // r14
  HWND LastActivePopup; // rax
  __int64 result; // rax
  int v26; // r9d
  _BYTE *v27; // r10
  bool v28; // zf
  int v29; // r8d
  int v30; // edx
  unsigned __int64 v31; // r14
  __int64 v32; // rdi
  HWND v33; // r12
  unsigned int v34; // ebx
  void (__fastcall *v35)(_QWORD, _QWORD, _QWORD); // r15
  char v36; // r15
  char v37; // r13
  HWND v38; // rax
  void *v39; // rcx
  __int64 v40; // rax
  char v41; // [rsp+30h] [rbp-D0h]
  char v42; // [rsp+31h] [rbp-CFh]
  char v43; // [rsp+31h] [rbp-CFh]
  char v44; // [rsp+32h] [rbp-CEh]
  char v45; // [rsp+32h] [rbp-CEh]
  char v46; // [rsp+33h] [rbp-CDh]
  char v47; // [rsp+34h] [rbp-CCh]
  unsigned int v48; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-B8h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ClassName[256]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[256]; // [rsp+270h] [rbp+170h] BYREF

  v4 = *(_BYTE *)(a1 + 32);
  v6 = *(_BYTE *)(a1 + 33);
  v8 = *(_BYTE *)(a1 + 34);
  v44 = *(_BYTE *)(a1 + 35);
  v42 = *(_BYTE *)(a1 + 36);
  v46 = v4;
  v47 = v6;
  v41 = v8;
  ForegroundWindow = GetForegroundWindow();
  *(_BYTE *)(a1 + 32) = 0;
  v10 = ForegroundWindow;
  if ( a3 || (unsigned int)(a2 - 2) > 1 )
  {
    if ( !IsWindow(a3) && a2 == 1 )
      a3 = v10;
  }
  else
  {
    *(_BYTE *)(a1 + 32) = 1;
    a3 = ForegroundWindow;
  }
  *(_QWORD *)(a1 + 40) = a3;
  if ( IsWindow(a3) )
  {
    v11 = (unsigned int)GetWindowBand(a3, &v48) && v48 == 1;
    *(_BYTE *)(a1 + 33) = v11;
    if ( *(_QWORD *)(a1 + 88)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 88),
          IUnknown_QueryService(
            *(IUnknown **)(a1 - 64),
            &IID_IImmersiveMonitor,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)(a1 + 88)) >= 0) )
    {
      v12 = *(_QWORD *)(a1 + 88);
      if ( v12 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(a1 + 88));
      v13 = *(HWND *)(a1 + 88);
      v14 = 0;
      if ( (*(int (__fastcall **)(HWND, void **))(*(_QWORD *)v13 + 40LL))(v13, &ppvOut) >= 0 )
      {
        v15 = MonitorFromWindow(a3, 2u);
        if ( ppvOut == v15 )
        {
          v14 = 1;
        }
        else
        {
          v40 = *(_QWORD *)v13;
          *(_QWORD *)&rcSrc2.left = 0LL;
          *(_QWORD *)&rcSrc2.right = 0LL;
          if ( (*(int (__fastcall **)(HWND, RECT *))(v40 + 72))(v13, &rcSrc2) >= 0 )
          {
            *(_QWORD *)&Rect.left = 0LL;
            *(_QWORD *)&Rect.right = 0LL;
            GetWindowRect(a3, &Rect);
            IntersectRect(&Rect, &Rect, &rcSrc2);
            v14 = (unsigned __int8)Geometry::operator==(&Rect, &rcSrc2) != 0;
          }
        }
      }
      v16 = *(_QWORD **)(a1 + 96);
      *(_BYTE *)(a1 + 34) = v14;
      v17 = *(int (**)(CGlobalRudeWindowManager *__hidden, struct IImmersiveMonitor *, HWND, HWND *))(*v16 + 40LL);
      if ( v17 == CGlobalRudeWindowManager::GetRelatedFullScreenWindow )
      {
        hwnd = 0LL;
        if ( IsWindow(a3) )
        {
          v18 = (IUnknown *)*(v16 - 7);
          v48 = 0;
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 v18,
                 (const GUID *const)&SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v48);
          v19 = 0LL;
          if ( v16[7] )
          {
            while ( 1 )
            {
              v20 = *(HWND *)(v16[6] + 8 * v19);
              if ( (!(unsigned int)SHIsChildOrSelf(v20, a3)
                 || (WindowThreadProcessId = GetWindowThreadProcessId(v20, 0LL)) != 0
                 && WindowThreadProcessId == GetWindowThreadProcessId(a3, 0LL))
                && (v48 <= 1 || DesktopFullscreenHelpers::IsWindowOnMonitor(v20, v13, v21)) )
              {
                break;
              }
              if ( (unsigned __int64)++v19 >= v16[7] )
                goto LABEL_22;
            }
            hwnd = v20;
LABEL_22:
            v6 = v47;
          }
          v23 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, HWND, HWND, HWND *))v17)(v16, v13, a3, &hwnd);
      }
      *(_BYTE *)(a1 + 35) = hwnd != 0LL;
      if ( v13 )
        (*(void (__fastcall **)(HWND))(*(_QWORD *)v13 + 16LL))(v13);
      v4 = v46;
    }
    v8 = v41;
  }
  *(_BYTE *)(a1 + 36) = 0;
  LastActivePopup = GetLastActivePopup(a3);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) > 0 )
    *(_BYTE *)(a1 + 36) = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
  if ( v4 != *(_BYTE *)(a1 + 32)
    || v6 != *(_BYTE *)(a1 + 33)
    || v8 != *(_BYTE *)(a1 + 34)
    || (result = *(unsigned __int8 *)(a1 + 35), v44 != (_BYTE)result)
    || v42 != *(_BYTE *)(a1 + 36)
    || (_BYTE)result && *(HWND *)(a1 + 40) != a3 )
  {
    v26 = 0;
    v27 = (_BYTE *)(a1 - 72);
    v28 = *(_BYTE *)(a1 - 72 + 108) == 0;
    *(_QWORD *)&rcSrc2.right = a1 - 72;
    if ( !v28 )
      v26 = 16;
    v29 = 0;
    if ( v27[107] )
      v29 = 8;
    v30 = 0;
    if ( v27[106] )
      v30 = 4;
    v31 = 0LL;
    v48 = v26 | v29 | v30 | (v27[105] != 0 ? 2 : 0) | (v27[104] != 0);
    result = (__int64)&v48;
    for ( *(_QWORD *)&rcSrc2.left = &v48; v31 < *(_QWORD *)(a1 + 56); ++v31 )
    {
      result = *(_QWORD *)(a1 + 48);
      v32 = *(_QWORD *)(result + 8 * v31);
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
        v33 = *(HWND *)(*(_QWORD *)&rcSrc2.right + 112LL);
        v34 = **(_DWORD **)&rcSrc2.left;
        v35 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v32 + 24LL);
        if ( (char *)v35 == (char *)&CEdgeUiManager::OnRudeWindowStateChange )
        {
          v36 = *(_BYTE *)(v32 + 77);
          v37 = *(_BYTE *)(v32 + 79);
          v45 = *(_BYTE *)(v32 + 76);
          v43 = *(_BYTE *)(v32 + 78);
          *(_BYTE *)(v32 + 76) = (v34 & 8) != 0;
          hwnd = v33;
          if ( (v34 & 8) != 0 )
          {
            v39 = *(void **)(v32 + 376);
            ppvOut = v39;
            *(_QWORD *)&Rect.left = *(_QWORD *)(*(_QWORD *)v39 + 64LL);
            if ( *(int (**)(CRudeWindowManager *__hidden, HWND, HWND *))&Rect.left == CRudeWindowManager::GetRelatedFullScreenWindow )
              CRudeWindowManager::GetRelatedFullScreenWindow((CRudeWindowManager *)v39, v33, &hwnd);
            else
              (*(void (__fastcall **)(void *, HWND, HWND *))&Rect.left)(ppvOut, v33, &hwnd);
            *(_BYTE *)(v32 + 79) = s_ShouldDisableTouchWhenFullscreen(hwnd);
          }
          else
          {
            *(_BYTE *)(v32 + 79) = 0;
          }
          *(_BYTE *)(v32 + 77) = (v34 & 0x10) != 0;
          v38 = GetLastActivePopup(v33);
          if ( GetClassNameW(v38, String1, 256) > 0 )
            *(_BYTE *)(v32 + 78) = CompareStringOrdinal(String1, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
          if ( *(_BYTE *)(v32 + 77) != v36
            || *(_BYTE *)(v32 + 78) != v43
            || *(_BYTE *)(v32 + 76) != v45
            || *(_BYTE *)(v32 + 79) != v37 )
          {
            CEdgeUiManager::_LayoutEdgeUiInputs(v32 - 96, 1LL);
          }
        }
        else
        {
          v35(v32, v34, *(_QWORD *)(*(_QWORD *)&rcSrc2.right + 112LL));
        }
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
    }
  }
  return result;
}
