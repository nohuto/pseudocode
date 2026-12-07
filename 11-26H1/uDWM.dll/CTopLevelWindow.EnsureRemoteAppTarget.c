/*
 * XREFs of ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?SendTopLevelWindowCommand@CTopLevelWindow@@QEAAJPEAUHWND__@@PEAVCWindowData@@_N@Z
 *     ?SetRemoteAppPolicy@CWindowList@@UEAAJPEAUIDwmWindow@@W4DWM_REMOTEAPP_POLICY@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRemoteAppRenderTargetBounds@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::EnsureRemoteAppTarget(CTopLevelWindow *this, struct CWindowData *a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, GUID *, __int64); // r9
  int updated; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v20; // [rsp+40h] [rbp+18h] BYREF

  if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) < 2 )
  {
    return 0LL;
  }
  LOBYTE(a3) = CDesktopManager::s_defaultRemoteAppCreation;
  if ( *((_DWORD *)a2 + 52) == 1 )
  {
    LOBYTE(a3) = 1;
  }
  else if ( *((_DWORD *)a2 + 52) == 2 )
  {
    LOBYTE(a3) = 0;
  }
  v6 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
  v7 = *((_QWORD *)this + 98);
  if ( (_BYTE)a3 )
  {
    if ( !v7 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)v6 + 216LL);
      v20 = 0LL;
      v9 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
             (__int64)&v20,
             CDesktopManager::s_pDesktopManagerInstance,
             a3,
             v8);
      updated = v10(v6, &GUID_63b15c56_0b24_4262_9a9a_22531257c0e6, v9);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 444LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)updated);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v20);
        return v12;
      }
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, *((_QWORD *)a2 + 5));
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 446LL;
        goto LABEL_21;
      }
      updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 447LL;
        goto LABEL_21;
      }
      v14 = v20;
      v20 = 0LL;
      *((_QWORD *)this + 98) = v14;
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(this);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 451LL;
        goto LABEL_21;
      }
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(this, v15, v16);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 452LL;
        goto LABEL_21;
      }
      updated = CTopLevelWindow::UpdateRemoteAppRenderTargetBounds(this);
      v12 = updated;
      if ( updated < 0 )
      {
        v13 = 453LL;
        goto LABEL_21;
      }
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v20);
    }
    return 0LL;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 98) + 56LL))(*((_QWORD *)this + 98), 0LL);
  v17 = *((_QWORD *)this + 98);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    *((_QWORD *)this + 98) = 0LL;
  }
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  v12 = v18;
  if ( v18 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    461LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v18);
  return v12;
}
