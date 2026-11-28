/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18024EE08
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18009B58C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x18024D190 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180089720 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1800F79C8 (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationTelemetry@@P6AXXZ@Z @ 0x1800F7A08 (-get@-$static_lazy@VKeyboardOcclusionMitigationTelemetry@@@details@wil@@QEAAPEAVKeyboardOcclusio.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x18024D920 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18024D970 (-RestorePreviousWindowState_Start_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z @ 0x18024D9B8 (-RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x18024E920 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024E964 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18024EA7C (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024EC18 (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2,
        char a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  KeyboardOcclusionMitigationTelemetry *v8; // rcx
  char v9; // r14
  __int64 v10; // rcx
  UINT uFlags; // r15d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // r9d
  LONG WindowLongW; // eax
  __int64 v17; // rcx
  KeyboardOcclusionMitigationTelemetry *v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  _BYTE Parameter[24]; // [rsp+48h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-20h] BYREF

  v6 = (_QWORD *)(*((_QWORD *)this + 13) + 112 * a2);
  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
    KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Start_(
      v8,
      (KeyboardOcclusionMitigationTelemetry *)*v6);
  }
  v9 = 0;
  Rect = 0LL;
  if ( GetWindowRect((HWND)*v6, &Rect) )
  {
    if ( Rect.bottom < *((_DWORD *)v6 + 5) )
      Rect.bottom = *((_DWORD *)v6 + 9);
    if ( EqualRect((const RECT *)(v6 + 3), &Rect) )
    {
      v9 = 1;
      uFlags = (((*((_DWORD *)v6 + 10) >> 18) & 1) == 0) | 0x4014;
      if ( a3 )
        uFlags = (((*((_DWORD *)v6 + 10) >> 18) & 1) == 0) | 0x14;
      if ( (unsigned int)IsShellFrameWindow(*v6) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        if ( (int)CoreQueryWindowService(
                    *v6,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v20) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v20 + 24LL))(v20, v6 + 3, v6 + 1);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( !IsUnmaximizeAppEnabled(v13, v12, v14, v15) || (v6[5] & 0x1000000) == 0 )
        goto LABEL_18;
      WindowLongW = GetWindowLongW((HWND)*v6, -16);
      if ( *((_DWORD *)this + 64) == 1 && (WindowLongW & 0x1000000) != 0 )
      {
        SetWindowPlacement((HWND)*v6, (const WINDOWPLACEMENT *)(v6 + 8));
LABEL_18:
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
          this,
          (HWND)*v6,
          (const struct tagRECT *)(v6 + 1));
        SetWindowPos(
          (HWND)*v6,
          0LL,
          *((_DWORD *)v6 + 2),
          *((_DWORD *)v6 + 3),
          *((_DWORD *)v6 + 4) - *((_DWORD *)v6 + 2),
          *((_DWORD *)v6 + 5) - *((_DWORD *)v6 + 3),
          uFlags);
        goto LABEL_19;
      }
      CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)*v6, 3u);
      CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, (HWND)*v6, *((_DWORD *)v6 + 18));
      SetWindowPlacement((HWND)*v6, (const WINDOWPLACEMENT *)(v6 + 8));
    }
  }
LABEL_19:
  if ( KeyboardOcclusionMitigationTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<KeyboardOcclusionMitigationTelemetry>::get(
      v17,
      (void (__cdecl *)())_lambda_3173919b138b61047dd673612713081c_::_lambda_invoker_cdecl_);
    KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop_(v18, (HWND)*v6, v9);
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 13,
    a2);
  return v9;
}
