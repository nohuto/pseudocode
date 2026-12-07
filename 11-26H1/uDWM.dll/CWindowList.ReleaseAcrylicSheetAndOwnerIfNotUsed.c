/*
 * XREFs of ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     std::_Func_impl_no_alloc__CAcrylicSheet::AnimateRect_::_21_::_lambda_1__void_::_Do_call
 * Callees:
 *     ?IsAnimationActive@CAcrylicSheet@@QEAA_NXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(CWindowList *this, char a2)
{
  CBaseObject **v3; // rsi
  struct CVisualProxy **v4; // rcx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rax
  CAcrylicSheet *v8; // rcx
  struct CVisualProxy **v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = (CBaseObject **)((char *)this + 568);
    v4 = (struct CVisualProxy **)*((_QWORD *)this + 71);
    if ( v4 )
    {
      v5 = CContainerVisual::RemoveChild(v4[3], v4);
      if ( v5 < 0 )
      {
        v6 = 3543LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    v7 = *((_QWORD *)this + 90);
    if ( !v7 )
    {
      return 0LL;
    }
    v3 = (CBaseObject **)((char *)this + 568);
    v8 = (CAcrylicSheet *)*((_QWORD *)this + 71);
    if ( !v8 || (*(_BYTE *)(v7 + 741) & 0x38) != 0 || CAcrylicSheet::IsAnimationActive(v8) )
    {
      return 0LL;
    }
    v5 = CContainerVisual::RemoveChild(v9[3], v9);
    if ( v5 < 0 )
    {
      v6 = 3559LL;
      goto LABEL_11;
    }
  }
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(v3);
  *((_QWORD *)this + 90) = 0LL;
  return 0LL;
}
