/*
 * XREFs of ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@ULivePreviewResource@@@std@@@std@@YAXPEAULivePreviewResource@@QEAU1@AEAV?$allocator@ULivePreviewResource@@@0@@Z
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?GetCurrentOpacity@CLivePreviewTimeline@@QEAANXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLivePreview::ValidateVisual(CLivePreview *this)
{
  int v2; // edi
  __int64 v3; // rdx
  LivePreviewResource *v5; // rdx
  CContainerVisual ***v6; // rcx
  CBaseObject *v7; // rcx
  double CurrentOpacity; // xmm0_8
  CVisual **v9; // rsi
  CVisual **i; // rdi
  CVisual *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = CVisual::ValidateVisual(this);
  if ( v2 < 0 )
  {
    v3 = 1454LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v13) & *((_DWORD *)this + 8)) != 0 )
  {
    if ( !*((_DWORD *)this + 103)
      && *((_DWORD *)this + 108) == 3
      && EtwEventEnabled(
           Microsoft_Windows_Dwm_Udwm_Provider_Context[0],
           &PerfTrack_UdwmLivePreviewAnimation_FirstFrameFinished_Info)
      && !GetSystemMetrics(8193) )
    {
      CDesktopManager::SendRoundTripRequest(CDesktopManager::s_pDesktopManagerInstance, (unsigned int *)this + 107);
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 41) + 72LL) )
    {
      if ( *((_DWORD *)this + 58)
        && EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context[0], &UdwmLivePreviewAnimation_Stop) )
      {
        CDesktopManager::SendRoundTripRequest(CDesktopManager::s_pDesktopManagerInstance, (unsigned int *)this + 106);
      }
      if ( *((_DWORD *)this + 108) == 4 )
      {
        CLivePreview::_ClearAnimatedVisuals(this);
        CLivePreview::_CleanupClonedVisualTree((CContainerVisual **)this);
        v2 = CLivePreview::_ClearAnimationOpaqueVisuals(this);
        if ( v2 < 0 )
        {
          v3 = 1478LL;
          goto LABEL_3;
        }
        v5 = (LivePreviewResource *)*((_QWORD *)this + 35);
        v6 = (CContainerVisual ***)*((_QWORD *)this + 34);
        if ( v6 != (CContainerVisual ***)v5 )
        {
          std::_Destroy_range<std::allocator<LivePreviewResource>>(v6, v5);
          *((_QWORD *)this + 35) = *((_QWORD *)this + 34);
        }
        v7 = (CBaseObject *)*((_QWORD *)this + 50);
        if ( v7 )
        {
          CBaseObject::Release(v7);
          *((_QWORD *)this + 50) = 0LL;
        }
      }
      *((_DWORD *)this + 103) = 0;
      CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    }
    else
    {
      ++*((_DWORD *)this + 103);
    }
    CurrentOpacity = CLivePreviewTimeline::GetCurrentOpacity(*((CLivePreviewTimeline **)this + 41));
    v9 = (CVisual **)*((_QWORD *)this + 35);
    for ( i = (CVisual **)*((_QWORD *)this + 34); i != v9; i += 12 )
    {
      if ( *i )
      {
        CVisual::SetOpacity(*i, CurrentOpacity);
      }
      v11 = i[5];
      if ( v11 )
      {
        CVisual::SetOpacity(v11, 1.0 - CurrentOpacity);
      }
    }
    if ( *((_BYTE *)this + 185) )
    {
      CVisual::SetOpacity(*((CVisual **)this + 44), CurrentOpacity);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 48LL))(*((_QWORD *)this + 42));
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v13);
  }
  return 0LL;
}
