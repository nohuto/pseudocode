/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBitmapSource@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::OnGlobalTimeUpdatedImpl(
        CDisplaySecondaryOnlyToExtendAnimatedVisual *this)
{
  LONG v2; // edi
  int v3; // esi
  struct CAnimatedTransitionVisual **v4; // r15
  struct CVisual *v5; // rbx
  HWND ShellWindowForDesktop; // rax
  struct CWindowData *WindowDataByHwnd; // rax
  CBaseObject *v8; // rdx
  int v9; // edx
  int v10; // eax
  struct CAnimatedTransitionVisual *v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  LONG v14; // esi
  signed __int32 v15; // eax
  CAnimatedTransitionVisual **v16; // r15
  signed __int32 v17; // eax
  LONG v18; // ebx
  CTimelineBase *v19; // rcx
  signed __int32 v20; // eax
  struct CVisual *v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+38h] [rbp-28h]
  unsigned __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  struct tagRECT v25; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (struct CAnimatedTransitionVisual **)((char *)this + 368);
  if ( !*((_QWORD *)this + 46) || !*((_QWORD *)this + 47) )
  {
    v24 = 0LL;
    GetDesktopID(1LL, (__int64)&v24);
    if ( !*v4 )
    {
      v5 = 0LL;
      v22 = 0LL;
      ShellWindowForDesktop = (HWND)CWindowList::GetShellWindowForDesktop(
                                      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                      v24);
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           ShellWindowForDesktop);
      if ( WindowDataByHwnd )
      {
        v8 = (CBaseObject *)*((_QWORD *)WindowDataByHwnd + 55);
        if ( v8 )
        {
          wil::com_ptr_t<CBitmapSource,wil::err_returncode_policy>::operator=(&v22, v8);
          v9 = 0;
          if ( *((_DWORD *)this + 57) - *((_DWORD *)this + 55) >= 0 )
          {
            v9 = *((_DWORD *)this + 57) - *((_DWORD *)this + 55);
          }
          v10 = 0;
          if ( *((_DWORD *)this + 56) - *((_DWORD *)this + 54) >= 0 )
          {
            v10 = *((_DWORD *)this + 56) - *((_DWORD *)this + 54);
          }
          v5 = v22;
          if ( *((_DWORD *)v22 + 16) == v10 && *((_DWORD *)v22 + 17) == v9 )
          {
            v25.left = *((_DWORD *)this + 101) - *((_DWORD *)v22 + 14);
            v25.top = *((_DWORD *)this + 102) - *((_DWORD *)v22 + 15);
            v25.right = *((_DWORD *)this + 103) - *((_DWORD *)v22 + 14);
            v25.bottom = *((_DWORD *)this + 104) - *((_DWORD *)v22 + 15);
            v11 = *v4;
            *v4 = 0LL;
            if ( v11 )
            {
              CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v11 + 8));
            }
            v12 = CAnimatedTransitionVisual::Create(v4);
            v3 = v12;
            if ( v12 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x113u, 0LL);
              goto LABEL_24;
            }
            v13 = CAnimatedTransitionVisual::SetVisual(*v4, v5, 1, &v25);
            v3 = v13;
            if ( v13 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x114u, 0LL);
              goto LABEL_24;
            }
            v14 = 0;
            if ( *((_DWORD *)this + 103) - *((_DWORD *)this + 101) >= 0 )
            {
              v14 = *((_DWORD *)this + 103) - *((_DWORD *)this + 101);
            }
            LODWORD(v23) = v14;
            if ( *((_DWORD *)this + 104) - *((_DWORD *)this + 102) >= 0 )
            {
              v2 = *((_DWORD *)this + 104) - *((_DWORD *)this + 102);
            }
            HIDWORD(v23) = v2;
            CAnimatedTransitionVisual::SetBeginRect(*v4, (const struct tagRECT *)((char *)this + 404));
            CAnimatedTransitionVisual::SetEndRect(*v4, (const struct tagRECT *)((char *)this + 404));
            CVisual::SetSize((struct CAnimatedTransitionVisual *)((char *)*v4 + 8), v14, v2);
            *((_QWORD *)*v4 + 111) = v23;
            CVisual::SetInterpolationMode((__int64)*v4 + 8, 1);
            v15 = CContainerVisual::AddChild(
                    this,
                    (CBaseObject ***)(((unsigned __int64)*v4 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)));
            v3 = v15;
            v2 = 0;
            if ( v15 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x11Eu, 0LL);
LABEL_24:
              wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v22);
LABEL_41:
              CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
              return (unsigned int)v3;
            }
          }
        }
      }
      if ( v5 )
      {
        CBaseObject::Release(v5);
      }
    }
    v16 = (CAnimatedTransitionVisual **)((char *)this + 376);
    if ( !*((_QWORD *)this + 47) )
    {
      *v16 = 0LL;
      v17 = CDisplayAnimatedVisual::CaptureAndAddVisual(
              this,
              v24,
              (const struct tagRECT *)((char *)this + 420),
              (struct CAnimatedTransitionVisual **)this + 47);
      v3 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x126u, 0LL);
        goto LABEL_41;
      }
      if ( *((_DWORD *)this + 107) - *((_DWORD *)this + 105) >= 0 )
      {
        v2 = *((_DWORD *)this + 107) - *((_DWORD *)this + 105);
      }
      LODWORD(v23) = v2;
      v18 = 0;
      if ( *((_DWORD *)this + 108) - *((_DWORD *)this + 106) >= 0 )
      {
        v18 = *((_DWORD *)this + 108) - *((_DWORD *)this + 106);
      }
      HIDWORD(v23) = v18;
      CAnimatedTransitionVisual::SetBeginRect(*v16, (const struct tagRECT *)((char *)this + 420));
      CAnimatedTransitionVisual::SetEndRect(*v16, (const struct tagRECT *)((char *)this + 420));
      CVisual::SetSize((CAnimatedTransitionVisual *)((char *)*v16 + 8), v2, v18);
      *((_QWORD *)*v16 + 111) = v23;
    }
  }
  v19 = (CTimelineBase *)*((_QWORD *)this + 48);
  if ( v19 && *((_BYTE *)v19 + 72) )
  {
    *((_QWORD *)this + 48) = 0LL;
    CTimelineBase::Release(v19);
    v20 = CDisplaySecondaryOnlyToExtendAnimatedVisual::ScheduleEntranceAnimation(this);
    v3 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x134u, 0LL);
      goto LABEL_41;
    }
  }
  else if ( v3 < 0 )
  {
    goto LABEL_41;
  }
  return (unsigned int)v3;
}
