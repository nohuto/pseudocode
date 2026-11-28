/*
 * XREFs of ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4984
 * Callers:
 *     ?StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x1804C4930 (-StartDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z.c)
 *     ?StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z @ 0x1804C4960 (-StartExtendedSwipe@TabletModeViewManager@@UEAAJUtagPOINT@@I0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ @ 0x1804C3C9C (-DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x1804C3EA8 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4490 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUHWND__@@UtagPOINT@@W4SHOW_WINDOW_ARRA.c)
 */

__int64 __fastcall TabletModeViewManager::StartSwipeHelper(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // r14d
  __int64 v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  bool *v12; // r9
  int v13; // eax
  void *v14; // rsi
  int (__fastcall ***v15)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  struct IApplicationView *v16; // rdx
  HRESULT v17; // eax
  volatile int *v18; // rdx
  HRESULT v19; // ebx
  void *v20; // r14
  int v21; // eax
  unsigned int v22; // ebx
  volatile int *v23; // rdx
  LONG left; // eax
  LONG top; // eax
  CAppLayout *v26; // r14
  int v27; // eax
  unsigned int v28; // ebx
  volatile int *v29; // rdx
  __int64 WindowForView; // rax
  int v31; // eax
  int v33[2]; // [rsp+20h] [rbp-99h]
  CAppLayout *v34; // [rsp+28h] [rbp-91h] BYREF
  void *v35; // [rsp+30h] [rbp-89h] BYREF
  ApplicationViewHelpers *v36; // [rsp+38h] [rbp-81h] BYREF
  __int64 v37; // [rsp+40h] [rbp-79h] BYREF
  __int64 v38; // [rsp+48h] [rbp-71h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-69h] BYREF
  void *v40; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-59h]
  int v42; // [rsp+64h] [rbp-55h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-51h]
  _BYTE v44[16]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v45; // [rsp+80h] [rbp-39h]
  RECT v46; // [rsp+98h] [rbp-21h] BYREF
  RECT v47; // [rsp+B0h] [rbp-9h] BYREF
  RECT rc; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  ppvOut = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  v5 = a4;
  v43 = a4;
  v6 = a3;
  v41 = a2;
  *(_QWORD *)v33 = a3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         *(IUnknown **)(a1 + 8),
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v42);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 420LL;
      goto LABEL_5;
    }
    v8 = 1;
    if ( v42 != 1 )
      goto LABEL_49;
    if ( TabletModeViewManager::IsLauncherOrSwitcherVisibleOnThisMonitor((TabletModeViewManager *)a1, v10, v11, v12) )
    {
      *(_BYTE *)(a1 + 152) = 1;
      v8 = 0;
      goto LABEL_49;
    }
    v13 = TabletModeViewManager::DismissAllLightDismiss((IUnknown **)a1);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B3,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v13);
    v37 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v40);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
           &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
           &v40) >= 0 )
    {
      v14 = v40;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v37);
    }
    v15 = 0LL;
    v36 = 0LL;
    if ( v37 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v36, &v37);
      v15 = (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36;
LABEL_43:
      if ( v15 )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(v15, v16);
        if ( WindowForView )
        {
          v31 = TabletModeViewManager::ShowWindowArrangementView(a1, WindowForView, v6, v5);
          v8 = v31;
          if ( v31 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 24LL))(
              *(_QWORD *)(a1 + 128),
              v41,
              v6);
            v8 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1F1,
              (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
              (const char *)(unsigned int)v31);
          }
        }
      }
      goto LABEL_48;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
    v17 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 8),
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &v35);
    v19 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1C9,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v17);
      v8 = v19;
LABEL_38:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      goto LABEL_49;
    }
    v34 = 0LL;
    v20 = v35;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v34, v18);
    v21 = (*(__int64 (__fastcall **)(void *, CAppLayout **))(*(_QWORD *)v20 + 56LL))(v20, &v34);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1CC,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        (const char *)(unsigned int)v21);
      v8 = v22;
LABEL_37:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v34, v23);
      goto LABEL_38;
    }
    (*(void (__fastcall **)(CAppLayout *, RECT *))(*(_QWORD *)v34 + 24LL))(v34, &v47);
    if ( !PtInRect(&rc, (POINT)v6) || PtInRect(&v47, (POINT)v6) )
      goto LABEL_35;
    left = v47.left;
    if ( v33[0] > v47.left )
      left = v33[0];
    if ( left >= v47.right )
    {
      v33[0] = v47.right;
    }
    else
    {
      if ( v33[0] > v47.left )
      {
LABEL_28:
        top = v47.top;
        if ( v33[1] > v47.top )
          top = v33[1];
        if ( top >= v47.bottom )
        {
          v33[1] = v47.bottom;
          goto LABEL_34;
        }
        if ( v33[1] <= v47.top )
        {
          v33[1] = v47.top;
LABEL_34:
          v6 = *(_QWORD *)v33;
        }
LABEL_35:
        v38 = 0LL;
        v26 = v34;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v27 = (*(__int64 (__fastcall **)(CAppLayout *, __int64 *))(*(_QWORD *)v26 + 112LL))(v26, &v38);
        v28 = v27;
        if ( v27 >= 0 )
        {
          while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v38 + 24LL))(v38, 1LL, v44) >= 0 )
          {
            if ( PtInRect(&v46, (POINT)v6) )
            {
              Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)&v36, v45);
              v15 = (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v36;
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v34, v29);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
          v5 = v43;
          goto LABEL_43;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1DB,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
          (const char *)(unsigned int)v27);
        v8 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        goto LABEL_37;
      }
      v33[0] = v47.left;
    }
    v6 = *(_QWORD *)v33;
    goto LABEL_28;
  }
  v9 = 417LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_49:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
