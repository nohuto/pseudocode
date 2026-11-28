/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x1800463A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, char a2)
{
  __int64 v2; // r14
  bool v3; // bp
  IUnknown *v6; // rcx
  int (*v7)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *); // rbx
  HRESULT Service; // eax
  int v9; // ebx
  _QWORD *v10; // rbx
  __int64 (__fastcall *v11)(FullScreenPositioner *__hidden, int *); // rdi
  void *v12; // rdi
  bool v13; // bl
  NTSTATUS v14; // eax
  signed int v15; // eax
  bool v16; // sf
  bool v17; // zf
  unsigned int v18; // eax
  int v20; // eax
  int TypeId; // [rsp+20h] [rbp-48h]
  int TypeIda; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  BOOL CallbackContext; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *ChangeStamp; // [rsp+80h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 11);
  v3 = 0;
  if ( v2 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         (void **)this + 11) >= 0 )
  {
    v6 = (IUnknown *)*((_QWORD *)this - 1);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v6, &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &ppvOut) < 0 )
      goto LABEL_12;
    v7 = *(int (**)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *))(**((_QWORD **)this + 11) + 24LL);
    if ( v7 == CFullScreenManager::HasFullScreenApp )
    {
      CallbackContext = 0;
      ChangeStamp = 0LL;
      Service = IUnknown_QueryService(
                  (IUnknown *)ppvOut,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                  (void **)&ChangeStamp);
      v9 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xD1,
          (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)Service,
          TypeId);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ChangeStamp);
      }
      else
      {
        v10 = ChangeStamp;
        v11 = *(__int64 (__fastcall **)(FullScreenPositioner *__hidden, int *))(*ChangeStamp + 56LL);
        if ( v11 == FullScreenPositioner::HasFullScreenViewVisible )
        {
          CallbackContext = ChangeStamp[11] != 0LL;
          goto LABEL_9;
        }
        v20 = v11((FullScreenPositioner *)ChangeStamp, &CallbackContext);
        v9 = v20;
        if ( v20 >= 0 )
        {
          v10 = ChangeStamp;
LABEL_9:
          if ( v10 )
          {
            ChangeStamp = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
          }
          goto LABEL_11;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xD2,
          (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)v20,
          TypeId);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ChangeStamp);
      }
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(_QWORD, void *, BOOL *))v7)(*((_QWORD *)this + 11), ppvOut, &CallbackContext);
    }
    if ( v9 < 0 )
    {
LABEL_12:
      v12 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      goto LABEL_14;
    }
LABEL_11:
    v3 = CallbackContext;
    goto LABEL_12;
  }
LABEL_14:
  *((_BYTE *)this + 119) = v3;
  CallbackContext = 0;
  v13 = 0;
  v14 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&ChangeStamp,
          WNF_TMCN_ISTABLETMODE,
          TabletModeHelpers::QueryTabletModeCallback,
          &CallbackContext,
          0LL);
  v15 = RtlNtStatusToDosError(v14);
  v16 = v15 < 0;
  if ( v15 > 0 )
  {
    v15 = (unsigned __int16)v15 | 0x80070000;
    v16 = v15 < 0;
  }
  if ( v16 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D,
      (unsigned int)"Shell\\twinui\\TabletModeController\\idl\\TabletModeHelpers.h",
      (const char *)(unsigned int)v15,
      TypeIda);
  else
    v13 = CallbackContext;
  v17 = !IsWindowVisible(*((HWND *)this + 13));
  v18 = *((_DWORD *)this + 24);
  if ( v18 == 4 && CEdgeUiInput::s_fDisableTopLeft
    || v18 == 5 && CEdgeUiInput::s_fDisableTopRight
    || v18 == 7 && CEdgeUiInput::s_fDisableTopRight
    || v18 == 2 && (CEdgeUiInput::s_fDisableTitlebarInvocation || !v13 && !*((_BYTE *)this + 119))
    || v18 == 3 && (CEdgeUiInput::s_fDisableTaskbarInvocation || !*((_BYTE *)this + 119)) )
  {
    a2 = 0;
  }
  if ( !v17 != a2 && v18 > 1 )
    ShowWindow(*((HWND *)this + 13), a2 != 0 ? 4 : 0);
  return 0LL;
}
