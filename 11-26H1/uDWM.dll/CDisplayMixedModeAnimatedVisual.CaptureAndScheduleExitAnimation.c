/*
 * XREFs of ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?StartImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??$emplace_back@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAAEAUtagRECT@@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayMixedModeAnimatedVisual::CaptureAndScheduleExitAnimation(
        CDisplayMixedModeAnimatedVisual *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int updated; // ebx
  __int64 v6; // rdx
  struct CVisual *RootVisualForDesktop; // rsi
  CDWMDisplaySet *v9; // r12
  unsigned int i; // r15d
  const struct CDWMDisplay *v11; // rbx
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // edi
  CAnimatedTransitionVisual *v18; // rbx
  LONG v19; // esi
  LONG v20; // edi
  __int64 *v21; // rdx
  __int64 v22; // rdx
  CAnimatedTransitionVisual *v23; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  struct CVisual *v26; // [rsp+48h] [rbp-38h]
  struct tagRECT v27; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v28; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( !*((_QWORD *)this + 30) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      171LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      a4);
  }
  v24 = 0LL;
  GetDesktopID(1LL, (__int64)&v24);
  updated = CDisplayAnimatedVisual::AddToRenderTargetRootVisualForDesktop(this, v24);
  if ( updated < 0 )
  {
    v6 = 176LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v24);
  v26 = RootVisualForDesktop;
  v9 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
  for ( i = 0; i < *((_DWORD *)v9 + 16); ++i )
  {
    v11 = CDWMDisplaySet::DisplayNoRef(v9, i);
    MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(*((CDWMDisplaySet **)this + 30), v11);
    if ( MatchedPhysicalDisplayNoRef )
    {
      v28 = *(struct tagRECT *)((char *)MatchedPhysicalDisplayNoRef + 56);
      v27 = *(struct tagRECT *)((char *)v11 + 56);
      v23 = 0LL;
      v16 = CAnimatedTransitionVisual::Create(&v23);
      v17 = v16;
      if ( v16 < 0 )
      {
        v22 = 210LL;
        goto LABEL_30;
      }
      v18 = v23;
      v16 = CAnimatedTransitionVisual::SetVisual(v23, RootVisualForDesktop, 1, &v28);
      v17 = v16;
      if ( v16 < 0 )
      {
        v22 = 214LL;
        goto LABEL_30;
      }
      v19 = 0;
      if ( v28.right - v28.left >= 0 )
      {
        v19 = v28.right - v28.left;
      }
      LODWORD(v25) = v19;
      v20 = 0;
      if ( v28.bottom - v28.top >= 0 )
      {
        v20 = v28.bottom - v28.top;
      }
      HIDWORD(v25) = v20;
      CAnimatedTransitionVisual::SetBeginRect(v18, &v27);
      CAnimatedTransitionVisual::SetEndRect(v18, &v27);
      CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v18 + 8), v19, v20);
      *((_QWORD *)v18 + 111) = v25;
      CVisual::SetInterpolationMode((__int64)v18 + 8, 1);
      RootVisualForDesktop = v26;
      v16 = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(v18, v26);
      v17 = v16;
      if ( v16 < 0 )
      {
        v22 = 226LL;
        goto LABEL_30;
      }
      v16 = CContainerVisual::AddChild(
              this,
              (CBaseObject ***)(((unsigned __int64)v18 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v18 >> 64)));
      v17 = v16;
      if ( v16 < 0 )
      {
        v22 = 228LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displaymixedmodeanimatedvisual.cpp",
          (const char *)(unsigned int)v16);
        wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v23);
        return v17;
      }
      v21 = (__int64 *)*((_QWORD *)this + 46);
      if ( v21 == *((__int64 **)this + 47) )
      {
        std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>(
          (__int64)this + 360,
          v21,
          (__int64 *)&v23);
      }
      else
      {
        v23 = 0LL;
        *v21 = (__int64)v18;
        *((_QWORD *)this + 46) += 8LL;
      }
      wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v23);
    }
    else
    {
      if ( (unsigned int)dword_1801240F8 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1801240F8, 2LL) )
        {
          v23 = (const struct CDWMDisplay *)((char *)v11 + 96);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v13,
            byte_18010F16E,
            v14,
            v15,
            (void **)&v23);
        }
      }
      std::vector<tagRECT>::emplace_back<TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMILSurfaceRect_> const &>(
        (__int64)this + 408,
        (__int128 *)((char *)v11 + 56));
    }
  }
  if ( *((_QWORD *)this + 45) == *((_QWORD *)this + 46) )
  {
    CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
  }
  else
  {
    updated = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    if ( updated < 0 )
    {
      v6 = 236LL;
      goto LABEL_5;
    }
    updated = CDisplayAnimatedVisual::ScheduleAnimation(
                (unsigned __int64)this + 208,
                (CAnimatedTransitionVisual ***)this + 45,
                (struct IAnimationListener *)(((unsigned __int64)this + 208) & -(__int64)(this != 0LL)),
                *((_DWORD *)this + 68),
                *((_DWORD *)this + 70),
                (unsigned int *)this + 110);
    if ( updated < 0 )
    {
      v6 = 243LL;
      goto LABEL_5;
    }
    updated = CWindowList::ForceUpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
    if ( updated < 0 )
    {
      v6 = 247LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
