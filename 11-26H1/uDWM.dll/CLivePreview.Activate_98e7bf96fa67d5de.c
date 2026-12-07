/*
 * XREFs of ?Activate@CLivePreview@@QEAAJXZ
 * Callers:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?ReActivate@CLivePreview@@QEAAJXZ
 * Callees:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_CollectWindows@CLivePreview@@AEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?EnableLivePreviewInputHooks@CDesktopManager@@SAJ_N0@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetTopBackgroundWindow@CImmersiveState@@QEAAPEAVCWindowData@@XZ
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CLivePreview::Activate(CLivePreview *this)
{
  const unsigned __int16 *v2; // r8
  unsigned __int64 v3; // rdx
  signed __int32 v4; // eax
  __int64 v5; // rax
  int v6; // ecx
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  __int64 v10; // r8
  CContainerVisual *RootVisualForDesktop; // rax
  __int64 v12; // r8
  CBaseObject ***v13; // r8
  signed __int32 inserted; // eax
  signed __int32 v15; // eax
  unsigned __int32 v16; // edi
  signed __int32 v17; // eax
  CBaseObject *v18; // rcx
  unsigned __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+40h] [rbp-28h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  GetDesktopID(1LL, (__int64)&v21);
  GetDesktopID(2LL, (__int64)&v20);
  v3 = v20;
  if ( v21 != v20 )
  {
    goto LABEL_28;
  }
  *((_QWORD *)this + 24) = v20;
  if ( *((_QWORD *)this + 50) || (v4 = CImmersiveState::Create((struct CImmersiveState **)this + 50, v3), v4 >= 0) )
  {
    v5 = *((_QWORD *)this + 49);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 128);
      if ( v6 == 8 || v6 == 10 )
      {
        *((_QWORD *)this + 49) = CImmersiveState::GetTopBackgroundWindow(*((CImmersiveState **)this + 50));
      }
    }
    if ( *((_BYTE *)this + 184) )
    {
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               *((_QWORD *)this + 24));
      v12 = *((_QWORD *)this + 49);
      if ( v12 )
      {
        v13 = *(CBaseObject ****)(v12 + 440);
      }
      else
      {
        v13 = 0LL;
      }
      inserted = CContainerVisual::InsertChildBefore(RootVisualForDesktop, (CBaseObject ***)this, v13);
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x3D6u, 0LL);
        goto LABEL_28;
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 58) )
      {
        v7 = CLivePreview::_CollectWindows(this);
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x3C9u, 0LL);
          goto LABEL_28;
        }
      }
      v8 = CDesktopManager::EnableLivePreviewInputHooks(1, *((_DWORD *)this + 102) != 2, v2);
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x3CBu, 0LL);
        goto LABEL_28;
      }
      *((_BYTE *)this + 184) = 1;
      v9 = CLivePreview::_FadeOutToGlass(this);
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x3CDu, 0LL);
        goto LABEL_28;
      }
      if ( *((_DWORD *)this + 58) )
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            &Microsoft_Windows_Dwm_Udwm_Provider_Context,
            &UdwmLivePreviewAnimation_Start,
            v10,
            1u,
            &v22);
        }
        NotifyWinEvent(0x21u, *((HWND *)CDesktopManager::s_pDesktopManagerInstance + 143), 0, 0);
      }
    }
    v15 = CLivePreview::_AnimateOpaqueVisuals(this);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return v16;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x3D9u, 0LL);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x3B8u, 0LL);
  }
LABEL_28:
  v17 = CLivePreview::_ClearAnimationOpaqueVisuals(this);
  v16 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x3E3u, 0LL);
  }
  CLivePreview::_ClearAnimatedVisuals(this);
  v18 = (CBaseObject *)*((_QWORD *)this + 50);
  if ( v18 )
  {
    CBaseObject::Release(v18);
    *((_QWORD *)this + 50) = 0LL;
  }
  return v16;
}
