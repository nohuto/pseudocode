/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800457D0
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x180044390 (-GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z.c)
 *     ?CanCastTo@?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180046B20 (-CanCastTo@-$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004A810 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18004A810.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180056FB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180056FB0.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x1800C17F4 (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, bool a4)
{
  int v4; // eax
  int result; // eax
  tagRECT v9; // xmm0
  _QWORD **v10; // rdi
  __int64 (__fastcall *v11)(_QWORD **, GUID *, void **); // rbx
  void *v12; // rbx
  int v13; // r14d
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // rdi
  int v16; // eax
  unsigned int v17; // edx
  void *v18; // rdi
  _QWORD **v19; // rdi
  __int64 (__fastcall *v20)(_QWORD **, GUID *, void **); // rbx
  void *v21; // rbx
  int CanCastTo; // r12d
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // rdi
  int v25; // eax
  int top; // r8d
  int left; // edx
  int right; // r9d
  _QWORD **v29; // rdi
  __int64 (__fastcall *v30)(_QWORD **, GUID *, void **); // rbx
  void *v31; // rbx
  int v32; // r12d
  __int64 v33; // rcx
  __int64 (__fastcall *v34)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // rdi
  int v35; // eax
  IUnknown *v36; // rcx
  __int64 (__fastcall *v37)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rbx
  unsigned int v38; // ecx
  int v39; // r9d
  int v40; // edx
  int v41; // eax
  int v42; // edx
  int v43; // ebx
  void *v44; // rdi
  unsigned int v45; // ecx
  int yBottom; // [rsp+20h] [rbp-49h]
  int yBottoma; // [rsp+20h] [rbp-49h]
  void *ppvOut; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v49; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v50; // [rsp+4Ch] [rbp-1Dh] BYREF
  unsigned int v51; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v52[3]; // [rsp+54h] [rbp-15h] BYREF
  RECT rc2; // [rsp+60h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+7h] BYREF

  v4 = *(_DWORD *)(a1 + 96);
  rc2 = 0LL;
  switch ( v4 )
  {
    case 0:
    case 1:
    case 6:
      goto LABEL_2;
    case 2:
      *(_DWORD *)(a1 + 124) = (a2->bottom - a2->top) / 3;
      goto LABEL_7;
    case 3:
      v36 = *(IUnknown **)(a1 - 8);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v36,
             (const GUID *const)&SID_EdgeUi,
             &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488,
             &ppvOut) < 0 )
        goto LABEL_24;
      v18 = ppvOut;
      v37 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)ppvOut + 80LL);
      if ( v37 == CEdgeUiManager::GetTrayStuckPlace )
      {
        v38 = *((_DWORD *)ppvOut + 100);
        v49 = v38;
      }
      else
      {
        if ( (int)v37((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v49) < 0 )
          goto LABEL_24;
        v18 = ppvOut;
        v38 = v49;
      }
      Rect = *a2;
      if ( v38 == 3 )
      {
        Rect.top = Rect.bottom - 1;
      }
      else if ( v38 )
      {
        v45 = v38 - 1;
        if ( v45 )
        {
          if ( v45 == 1 )
          {
            Rect.left = Rect.right - 1;
          }
          else
          {
            SetRectEmpty(&Rect);
            v18 = ppvOut;
          }
        }
        else
        {
          Rect.bottom = Rect.top + 1;
        }
      }
      else
      {
        Rect.right = Rect.left + 1;
      }
      rc2 = Rect;
      goto LABEL_25;
    case 4:
      v19 = *(_QWORD ***)(a1 - 8);
      ppvOut = 0LL;
      v20 = (__int64 (__fastcall *)(_QWORD **, GUID *, void **))**v19;
      if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        ppvOut = 0LL;
        if ( InlineIsEqualGUID(&GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          ppvOut = v19;
          ((void (__fastcall *)(_QWORD **))(*v19)[1])(v19);
          CanCastTo = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(&GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
          {
            v21 = v19;
            CanCastTo = 0;
            ppvOut = v19;
          }
          else
          {
            v21 = ppvOut;
            CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(v19 + 2);
          }
          if ( CanCastTo < 0 )
          {
            CanCastTo = Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                          v19 + 8,
                          &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
                          &ppvOut);
            if ( CanCastTo < 0 )
              CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                            v23 + 8,
                            &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
                            &ppvOut);
            if ( CanCastTo < 0 )
              goto LABEL_44;
            v21 = ppvOut;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 8LL))(v21);
        }
      }
      else
      {
        CanCastTo = v20(v19, &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &ppvOut);
      }
      if ( CanCastTo >= 0 )
      {
        v24 = *(__int64 (__fastcall **)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
        v25 = v24 == CEdgeUiManager::GetCornerMetrics
            ? CEdgeUiManager::GetCornerMetrics((CEdgeUiManager *)ppvOut, &v50, v52, &v49, &v51)
            : v24((CEdgeUiManager *)ppvOut, &v50, v52, &v49, &v51);
        if ( v25 >= 0 )
        {
          top = a2->top;
          yBottom = v51 + top + v52[0];
          if ( a4 )
          {
            right = a2->right;
            left = right - v50 - v49;
          }
          else
          {
            left = a2->left;
            right = v49 + a2->left + v50;
          }
          goto LABEL_43;
        }
      }
      goto LABEL_44;
    case 5:
      v29 = *(_QWORD ***)(a1 - 8);
      ppvOut = 0LL;
      v30 = (__int64 (__fastcall *)(_QWORD **, GUID *, void **))**v29;
      if ( (char *)v30 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        ppvOut = 0LL;
        if ( InlineIsEqualGUID(&GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          ppvOut = v29;
          ((void (__fastcall *)(_QWORD **))(*v29)[1])(v29);
          v32 = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(&GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
          {
            v31 = v29;
            v32 = 0;
            ppvOut = v29;
          }
          else
          {
            v31 = ppvOut;
            v32 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(v29 + 2);
          }
          if ( v32 < 0 )
          {
            v32 = Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                    v29 + 8,
                    &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
                    &ppvOut);
            if ( v32 < 0 )
              v32 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                      v33 + 8,
                      &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
                      &ppvOut);
            if ( v32 < 0 )
              goto LABEL_44;
            v31 = ppvOut;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 8LL))(v31);
        }
      }
      else
      {
        v32 = v30(v29, &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &ppvOut);
      }
      if ( v32 >= 0 )
      {
        v34 = *(__int64 (__fastcall **)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
        v35 = v34 == CEdgeUiManager::GetCornerMetrics
            ? CEdgeUiManager::GetCornerMetrics((CEdgeUiManager *)ppvOut, &v51, &v49, v52, &v50)
            : v34((CEdgeUiManager *)ppvOut, &v51, &v49, v52, &v50);
        if ( v35 >= 0 )
        {
          top = a2->top;
          yBottom = v50 + top + v49;
          if ( a4 )
          {
            left = a2->left;
            right = v52[0] + a2->left + v51;
          }
          else
          {
            right = a2->right;
            left = right - v51 - v52[0];
          }
LABEL_43:
          SetRect(&rc2, left, top, right, yBottom);
        }
      }
LABEL_44:
      v18 = ppvOut;
      if ( ppvOut )
        goto LABEL_26;
      goto LABEL_2;
    case 7:
      yBottoma = a2->bottom;
      if ( a4 )
      {
        v40 = a2->left;
        v39 = a2->left + 20;
      }
      else
      {
        v39 = a2->right;
        v40 = v39 - 20;
      }
      SetRect(&rc2, v40, yBottoma - 20, v39, yBottoma);
      goto LABEL_2;
    case 8:
LABEL_7:
      SetRectEmpty(&rc2);
      v9 = *a2;
      v10 = *(_QWORD ***)(a1 - 8);
      ppvOut = 0LL;
      Rect = v9;
      Rect.bottom = v9.top + 4;
      v11 = (__int64 (__fastcall *)(_QWORD **, GUID *, void **))**v10;
      if ( (char *)v11 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        v13 = v11(v10, &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &ppvOut);
        goto LABEL_17;
      }
      ppvOut = 0LL;
      if ( InlineIsEqualGUID(&GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        ppvOut = v10;
        ((void (__fastcall *)(_QWORD **))(*v10)[1])(v10);
        v13 = 0;
        goto LABEL_17;
      }
      if ( InlineIsEqualGUID(&GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        v12 = v10;
        v13 = 0;
        ppvOut = v10;
      }
      else
      {
        v12 = ppvOut;
        v13 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(v10 + 2);
      }
      if ( v13 >= 0 )
        goto LABEL_16;
      v13 = Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
              v10 + 8,
              &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
              &ppvOut);
      if ( v13 < 0 )
        v13 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                v14 + 8,
                &GUID_a93e8edb_6280_4f7f_860d_d19e59e5ef8b,
                &ppvOut);
      if ( v13 >= 0 )
      {
        v12 = ppvOut;
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
LABEL_17:
        if ( v13 >= 0 )
        {
          v15 = *(__int64 (__fastcall **)(CEdgeUiManager *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)ppvOut + 24LL);
          v16 = v15 == CEdgeUiManager::GetCornerMetrics
              ? CEdgeUiManager::GetCornerMetrics((CEdgeUiManager *)ppvOut, &v50, v52, &v49, &v51)
              : v15((CEdgeUiManager *)ppvOut, &v50, v52, &v49, &v51);
          if ( v16 >= 0 )
          {
            v17 = v49 + v50;
            if ( a4 )
              Rect.right -= v17;
            else
              Rect.left += v17;
          }
        }
      }
      rc2 = Rect;
LABEL_24:
      v18 = ppvOut;
LABEL_25:
      if ( v18 )
      {
LABEL_26:
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
LABEL_2:
      if ( GetWindowRect(*(HWND *)(a1 + 104), &Rect) && EqualRect(&Rect, &rc2) )
        return 0;
      SetWindowRgn(*(HWND *)(a1 + 104), 0LL, 0);
      SetWindowPos(*(HWND *)(a1 + 104), 0LL, rc2.left, rc2.top, rc2.right - rc2.left, rc2.bottom - rc2.top, 0x14u);
      if ( rc2.left < rc2.right && rc2.top < rc2.bottom && (unsigned int)(*(_DWORD *)(a1 + 96) - 4) <= 3 )
      {
        result = CEdgeUiInput::_ComputeCornerRegion(
                   (CEdgeUiInput *)(a1 - 16),
                   rc2.right - rc2.left,
                   rc2.bottom - rc2.top,
                   a4,
                   (HRGN *)&ppvOut);
        v43 = result;
        if ( result >= 0 )
        {
          v44 = ppvOut;
          if ( !SetWindowRgn(*(HWND *)(a1 + 104), (HRGN)ppvOut, 0) )
            DeleteObject(v44);
          return v43;
        }
      }
      else
      {
        v41 = *(_DWORD *)(a1 + 96);
        if ( v41 == 2 || v41 == 8 )
        {
          if ( IsRectEmpty(&rc2) )
            v42 = 0;
          else
            v42 = 4;
          ShowWindow(*(HWND *)(a1 + 104), v42);
        }
        return 0;
      }
      return result;
    default:
      SetRectEmpty(&rc2);
      return -2147418113;
  }
}
