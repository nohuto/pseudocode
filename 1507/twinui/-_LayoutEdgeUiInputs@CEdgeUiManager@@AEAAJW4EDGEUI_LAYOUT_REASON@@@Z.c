/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180044B10
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAJJ@Z @ 0x180007A20 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAJJ@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008190 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008390 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530 (-OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180044230 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x180044AB0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180044AE0 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800C11B0 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800C11E0 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1220 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x18024A310 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18024A600 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180044610 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180045398 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800457D0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800C1BB0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ??_ECEdgeUiInput@@EEAAPEAXI@Z @ 0x1800FBC60 (--_ECEdgeUiInput@@EEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetLocaleInfoW_0 @ 0x18013C532 (GetLocaleInfoW_0.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v2; // r15
  __int64 v3; // r12
  int (*v5)(CLayoutManager *__hidden, unsigned int, struct tagRECT *); // rbx
  unsigned __int64 v6; // r13
  __int64 v7; // rbx
  char *i; // r14
  int v9; // esi
  void (*v10)(CBandWorkArea *__hidden, struct tagRECT *); // rdi
  bool v11; // bl
  NTSTATUS v12; // eax
  signed int v13; // eax
  bool v14; // sf
  int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  bool v18; // r15
  LANGID ThreadUILanguage; // ax
  unsigned int v20; // esi
  void (__fastcall *v21)(CEdgeUiInput *__hidden, struct IImmersiveSettingsCache *); // rdi
  __int64 v22; // rbx
  _DWORD **v23; // r14
  void (__fastcall *v24)(__int64, tagRECT *, _QWORD, _QWORD); // rdi
  unsigned __int64 v25; // rcx
  char v26; // si
  unsigned int v27; // r13d
  unsigned __int64 v28; // r14
  __int64 v29; // rax
  int (__fastcall ****v30)(_QWORD, GUID *, char **); // r12
  __int64 (__fastcall ***v31)(_QWORD, GUID *, char **); // r15
  int (__fastcall ***v32)(_QWORD, GUID *, char **); // rdi
  int (__fastcall **v33)(_QWORD, GUID *, char **); // rax
  volatile int *v34; // rdx
  int v35; // esi
  CEdgeUiInput *v36; // rbx
  __int64 (__fastcall *v37)(CEdgeUiInput *); // rdi
  void *(__fastcall *v38)(CEdgeUiInput *__hidden, unsigned int); // rdi
  struct Microsoft::WRL::Details::ModuleBase *v39; // rdi
  __int64 (__fastcall *v40)(CEdgeUiInput *); // rbx
  char (__fastcall *v41)(__int64, int); // rbx
  _DWORD *v42; // r14
  __int64 (__fastcall *v43)(CEdgeUiInput *__hidden, bool); // rbx
  __int64 v44; // r15
  bool v45; // r12
  IUnknown *v46; // rcx
  char *v47; // rdi
  bool v48; // bl
  NTSTATUS v49; // eax
  signed int v50; // eax
  bool v51; // sf
  bool v52; // zf
  unsigned int v53; // eax
  int TypeId; // [rsp+20h] [rbp-59h]
  int TypeIda; // [rsp+20h] [rbp-59h]
  unsigned __int8 v56; // [rsp+30h] [rbp-49h]
  bool v57; // [rsp+31h] [rbp-48h]
  char *CallbackContext; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v59; // [rsp+40h] [rbp-39h]
  unsigned int v60; // [rsp+44h] [rbp-35h]
  ULONG ChangeStamp; // [rsp+48h] [rbp-31h] BYREF
  __int64 v62; // [rsp+50h] [rbp-29h]
  char *v63; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v64; // [rsp+60h] [rbp-19h]
  __int64 v65; // [rsp+68h] [rbp-11h]
  ULONG v66; // [rsp+70h] [rbp-9h] BYREF
  _DWORD **v67; // [rsp+78h] [rbp-1h]
  _DWORD *v68; // [rsp+80h] [rbp+7h]
  tagRECT rc; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *(RTL_SRWLOCK **)(a1 + 456);
  v3 = a1;
  v59 = a2;
  v62 = a1;
  if ( !v2 )
    return 2147943568LL;
  v5 = (int (*)(CLayoutManager *__hidden, unsigned int, struct tagRECT *))*((_QWORD *)v2->Ptr + 7);
  v6 = 0LL;
  if ( v5 == CLayoutManager::GetOuterWorkAreaForBand )
  {
    SetRectEmpty(&rc);
    v7 = 0LL;
    AcquireSRWLockShared(v2 + 5);
    v60 = -2147024809;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v2[7].Ptr )
      {
        v9 = -2147024809;
        goto LABEL_12;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v2[6].Ptr + (_QWORD)i) + 96LL))(*((_QWORD *)v2[6].Ptr
                                                                                                  + (_QWORD)i)) == 7 )
        break;
    }
    v7 = *((_QWORD *)v2[6].Ptr + (_QWORD)i);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*((_QWORD *)v2[6].Ptr + (_QWORD)i));
    v9 = 0;
    v60 = 0;
LABEL_12:
    ReleaseSRWLockShared(v2 + 5);
    if ( v9 >= 0 )
    {
      v10 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v7 + 48LL);
      if ( v10 == CBandWorkArea::GetOuterWorkArea )
      {
        AcquireSRWLockShared((PSRWLOCK)(v7 + 80));
        CopyRect(&rc, (const RECT *)(v7 + 40));
        ReleaseSRWLockShared((PSRWLOCK)(v7 + 80));
      }
      else
      {
        ((void (__fastcall *)(__int64, tagRECT *))v10)(v7, &rc);
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, tagRECT *))v5)(v2, 7LL, &rc);
    v60 = v9;
  }
  if ( v9 < 0 )
    return (unsigned int)v9;
  LODWORD(CallbackContext) = 0;
  v11 = 0;
  v12 = RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_TMCN_ISTABLETMODE,
          TabletModeHelpers::QueryTabletModeCallback,
          &CallbackContext,
          0LL);
  v13 = RtlNtStatusToDosError(v12);
  v14 = v13 < 0;
  if ( v13 > 0 )
  {
    v13 = (unsigned __int16)v13 | 0x80070000;
    v14 = v13 < 0;
  }
  if ( v14 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D,
      (unsigned int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h",
      (const char *)(unsigned int)v13,
      TypeId);
  else
    v11 = (_DWORD)CallbackContext == 1;
  v15 = 0;
  if ( !*(_BYTE *)(v3 + 173) && !*(_BYTE *)(v3 + 174) && !*(_BYTE *)(v3 + 175) && !*(_BYTE *)(v3 + 177) )
  {
    if ( v11 || (v15 = 2, *(_BYTE *)(v3 + 176)) )
      v15 = 1;
  }
  if ( v15 != *(_DWORD *)(v3 + 168) )
  {
    v16 = *(_QWORD *)(v3 + 240);
    v17 = 0LL;
    for ( *(_DWORD *)(v3 + 168) = v15; v17 < v16; ++v17 )
      CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
        (CEdgeUiManager *)v3,
        *(void **)(*(_QWORD *)(v3 + 232) + 8 * v17));
  }
  v18 = !*(_BYTE *)(v3 + 172) && !*(_BYTE *)(v3 + 173) && !*(_BYTE *)(v3 + 177);
  v57 = v18;
  ThreadUILanguage = GetThreadUILanguage();
  if ( GetLocaleInfoW_0(ThreadUILanguage, 0x20000070u, (LPWSTR)&CallbackContext, 2) <= 0
    || (v56 = 1, (_DWORD)CallbackContext != 1) )
  {
    v56 = 0;
  }
  v20 = v59;
  if ( (v59 & 0xFFFFFFF7) == 0 )
  {
    v21 = *(void (__fastcall **)(CEdgeUiInput *__hidden, struct IImmersiveSettingsCache *))(**(_QWORD **)(v3 + 272)
                                                                                          + 88LL);
    if ( v21 == CEdgeUiInput::RefreshSettings )
      CEdgeUiInput::RefreshSettings(*(CEdgeUiInput **)(v3 + 272), *(struct IImmersiveSettingsCache **)(v3 + 448));
    else
      v21(*(CEdgeUiInput **)(v3 + 272), *(struct IImmersiveSettingsCache **)(v3 + 448));
    v20 = v59;
  }
  v64 = 0LL;
  do
  {
    v22 = *(_QWORD *)(v3 + 8 * (v6 + 34));
    v23 = (_DWORD **)(v3 + 8 * (v6 + 34));
    v67 = v23;
    v24 = *(void (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v22 + 40LL);
    if ( (char *)v24 == (char *)CEdgeUiInput::Position )
      CEdgeUiInput::Position(v22, &rc, v20, v56);
    else
      v24(v22, &rc, v20, v56);
    v25 = 0LL;
    v26 = v18;
    v65 = 0LL;
    if ( v18 )
    {
      while ( 1 )
      {
        if ( v25 >= *(_QWORD *)(v3 + 424) )
          goto LABEL_89;
        v27 = -1;
        v68 = *v23;
        v28 = 0LL;
        v29 = *(_QWORD *)(v3 + 416);
        v30 = (int (__fastcall ****)(_QWORD, GUID *, char **))(v3 + 272);
        v31 = *(__int64 (__fastcall ****)(_QWORD, GUID *, char **))(v29 + 8 * v25);
        while ( 1 )
        {
          v32 = *v30;
          if ( *v30 && v31 )
          {
            if ( v32 == (int (__fastcall ***)(_QWORD, GUID *, char **))v31 )
              goto LABEL_77;
            v33 = *v32;
            v63 = 0LL;
            CallbackContext = 0LL;
            if ( (*v33)(v32, &GUID_00000000_0000_0000_c000_000000000046, &v63) >= 0 )
              break;
          }
LABEL_75:
          ++v28;
          ++v30;
          if ( v28 >= 9 )
            goto LABEL_78;
        }
        v35 = (**v31)(v31, &GUID_00000000_0000_0000_c000_000000000046, &CallbackContext);
        if ( v35 >= 0 )
        {
          v36 = (CEdgeUiInput *)CallbackContext;
          v37 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)CallbackContext + 16LL);
          if ( v37 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)(CallbackContext + 68),
                    v34) )
            {
              v38 = *(void *(__fastcall **)(CEdgeUiInput *__hidden, unsigned int))(*(_QWORD *)v36 + 40LL);
              if ( v38 == CEdgeUiInput::`vector deleting destructor' )
                CEdgeUiInput::`vector deleting destructor'(v36, 1u);
              else
                v38(v36, 1u);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
          else
          {
            v37((CEdgeUiInput *)CallbackContext);
          }
        }
        v39 = (struct Microsoft::WRL::Details::ModuleBase *)v63;
        v40 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)v63 + 16LL);
        if ( v40 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          goto LABEL_72;
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v63 + 68), v34) )
        {
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64))(*(_QWORD *)v39 + 40LL))(
            v39,
            1LL);
          v39 = Microsoft::WRL::Details::ModuleBase::module_;
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            break;
        }
LABEL_73:
        if ( v35 < 0 || v63 != CallbackContext )
          goto LABEL_75;
LABEL_77:
        v27 = v28;
LABEL_78:
        v41 = *(char (__fastcall **)(__int64, int))(*(_QWORD *)v68 + 96LL);
        if ( v41 == CEdgeUiInput::CanBeVisibleForInputObservation )
        {
          v26 = 0;
          switch ( v68[24] )
          {
            case 2:
              v26 = ((v27 - 3) & 0xFFFFFFFD) == 0;
              break;
            case 3:
              v26 = v27 == 2 || v27 - 5 <= 2;
              break;
            case 4:
            case 5:
            case 6:
            case 7:
              v26 = v27 - 2 <= 1;
              break;
            case 8:
              v26 = v27 == 2;
              break;
            default:
              break;
          }
        }
        else
        {
          v26 = v41((__int64)v68, v27);
        }
        v3 = v62;
        v25 = v65 + 1;
        v23 = v67;
        ++v65;
        if ( !v26 )
        {
LABEL_89:
          v6 = v64;
          goto LABEL_90;
        }
      }
      v40 = *(__int64 (__fastcall **)(CEdgeUiInput *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_72:
      v40(v39);
      goto LABEL_73;
    }
LABEL_90:
    v42 = *v23;
    v43 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, bool))(*(_QWORD *)v42 + 48LL);
    if ( v43 == CEdgeUiInput::SetVisible )
    {
      v44 = *((_QWORD *)v42 + 11);
      v45 = 0;
      if ( v44 )
      {
        *((_QWORD *)v42 + 11) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      if ( IUnknown_QueryService(
             *((IUnknown **)v42 - 1),
             (const GUID *const)&SID_FullScreenManager,
             &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
             (void **)v42 + 11) >= 0 )
      {
        v46 = (IUnknown *)*((_QWORD *)v42 - 1);
        CallbackContext = 0LL;
        if ( IUnknown_QueryService(
               v46,
               &IID_IImmersiveMonitor,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               (void **)&CallbackContext) >= 0
          && (*(int (__fastcall **)(_QWORD, char *, ULONG *))(**((_QWORD **)v42 + 11) + 24LL))(
               *((_QWORD *)v42 + 11),
               CallbackContext,
               &ChangeStamp) >= 0 )
        {
          v45 = ChangeStamp != 0;
        }
        v47 = CallbackContext;
        if ( CallbackContext )
        {
          CallbackContext = 0LL;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v47 + 16LL))(v47);
        }
      }
      *((_BYTE *)v42 + 119) = v45;
      LODWORD(CallbackContext) = 0;
      v48 = 0;
      v49 = RtlQueryWnfStateData(
              &v66,
              WNF_TMCN_ISTABLETMODE,
              TabletModeHelpers::QueryTabletModeCallback,
              &CallbackContext,
              0LL);
      v50 = RtlNtStatusToDosError(v49);
      v51 = v50 < 0;
      if ( v50 > 0 )
      {
        v50 = (unsigned __int16)v50 | 0x80070000;
        v51 = v50 < 0;
      }
      if ( v51 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2D,
          (unsigned int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h",
          (const char *)(unsigned int)v50,
          TypeIda);
      else
        v48 = (_DWORD)CallbackContext == 1;
      v52 = !IsWindowVisible(*((HWND *)v42 + 13));
      v53 = v42[24];
      if ( v53 == 4 && CEdgeUiInput::s_fDisableTopLeft
        || v53 == 5 && CEdgeUiInput::s_fDisableTopRight
        || v53 == 7 && CEdgeUiInput::s_fDisableTopRight
        || v53 == 2 && (CEdgeUiInput::s_fDisableTitlebarInvocation || !v48 && !*((_BYTE *)v42 + 119))
        || v53 == 3 && (CEdgeUiInput::s_fDisableTaskbarInvocation || !*((_BYTE *)v42 + 119)) )
      {
        v26 = 0;
      }
      if ( v53 > 1 && !v52 != v26 )
        ShowWindow(*((HWND *)v42 + 13), v26 != 0 ? 4 : 0);
    }
    else
    {
      v43((CEdgeUiInput *)v42, v26);
    }
    v3 = v62;
    v18 = v57;
    ++v6;
    v20 = v59;
    v64 = v6;
  }
  while ( v6 < 9 );
  CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(v62 + 104));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Inputs_Layout_Complete);
  return v60;
}
