/*
 * XREFs of ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callers:
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??$wnf_publish_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@AEBK@Z
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLoginTransition::StartAnimation(
        CLoginTransition *this,
        int a2,
        struct CVisual *a3,
        struct CVisual *a4,
        unsigned __int64 a5)
{
  signed __int32 started; // edi
  DWORD v10; // esi
  CAnimatedTransitionVisual **v11; // rbx
  __int64 v12; // rcx
  CAnimatedTransitionVisual **v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  CBaseObject ****v16; // r12
  CBaseObject *v17; // rcx
  LONG v18; // r8d
  LONG v19; // edx
  LONG v20; // r8d
  LONG v21; // edx
  unsigned int v22; // r13d
  int v23; // edx
  LONG v24; // eax
  LONG v25; // eax
  CVisual *v26; // rax
  CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  __int64 v28; // r9
  signed __int32 v29; // eax
  int v30; // r8d
  _QWORD *v31; // r9
  __int64 v32; // r8
  CAnimatedTransitionVisual *v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  CAnimationEngine *v36; // r15
  int v38; // r8d
  __int64 v39; // rcx
  NTSTATUS v40; // eax
  struct CAnimationEngine *v41; // [rsp+30h] [rbp-51h]
  CVisual *v42; // [rsp+38h] [rbp-49h] BYREF
  int v43; // [rsp+40h] [rbp-41h] BYREF
  void *lpMem[2]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v45; // [rsp+58h] [rbp-29h]
  int v46; // [rsp+60h] [rbp-21h]
  struct tagRECT v47; // [rsp+68h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v42 = a4;
  v43 = a2;
  *(_OWORD *)lpMem = 0LL;
  v45 = 0LL;
  v46 = 0;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmLoginTransition_Start,
      (__int64)a3,
      1u,
      &v48);
  }
  *((_QWORD *)this + 10) = a5;
  *((_DWORD *)this + 18) = a2;
  v41 = CDesktopManager::AcquireAnimationEngine();
  if ( !v41 )
  {
    started = -2147024882;
    v10 = -2147024882;
    v35 = 45;
    v36 = 0LL;
    goto LABEL_46;
  }
  started = CLoginTransition::StopAnimation(this);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 48;
    goto LABEL_45;
  }
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
  {
    CBaseObject::AddRef(a3);
  }
  *((_QWORD *)this + 5) = a4;
  if ( a4 )
  {
    CBaseObject::AddRef(a4);
  }
  v11 = (CAnimatedTransitionVisual **)((char *)this + 8);
  v12 = *((_QWORD *)this + 1);
  if ( v12 )
  {
    CBaseObject::Release((CBaseObject *)(v12 + 8));
    *v11 = 0LL;
  }
  v13 = (CAnimatedTransitionVisual **)((char *)this + 16);
  v14 = *((_QWORD *)this + 2);
  if ( v14 )
  {
    CBaseObject::Release((CBaseObject *)(v14 + 8));
    *v13 = 0LL;
  }
  v15 = *((_QWORD *)this + 3);
  if ( v15 )
  {
    CBaseObject::Release((CBaseObject *)(v15 + 8));
    *((_QWORD *)this + 3) = 0LL;
  }
  v16 = (CBaseObject ****)((char *)this + 48);
  v17 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v17 )
  {
    CBaseObject::Release(v17);
    *v16 = 0LL;
  }
  started = CContainerVisual::Create((struct CContainerVisual **)this + 6);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 66;
    goto LABEL_45;
  }
  started = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 1);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 67;
    goto LABEL_45;
  }
  started = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 2);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 68;
    goto LABEL_45;
  }
  v48.Ptr = 0xFFFF8300FFFF8300uLL;
  CVisual::SetOffset((struct tagPOINT *)a3, (const struct tagPOINT *)&v48);
  CVisual::SetOffset((struct tagPOINT *)v42, (const struct tagPOINT *)&v48);
  v47 = 0LL;
  v47 = *(struct tagRECT *)((char *)CDesktopManager::s_pDesktopManagerInstance + 396);
  started = CAnimatedTransitionVisual::SetVisual(*v11, a3, 1, &v47);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 82;
    goto LABEL_75;
  }
  started = CAnimatedTransitionVisual::SetVisual(*v13, v42, 0, &v47);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 83;
LABEL_45:
    v36 = v41;
    goto LABEL_46;
  }
  started = CAnimatedTransitionVisual::ProcessSnapshotOnVisual(*v11, a3);
  v10 = started;
  v18 = 0;
  if ( started < 0 )
  {
    v35 = 90;
LABEL_75:
    v36 = v41;
LABEL_46:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v35, 0LL);
    CLoginTransition::_CleanupAnimation(this);
    if ( !v36 )
    {
      goto LABEL_47;
    }
    goto LABEL_59;
  }
  if ( v47.bottom - v47.top >= 0 )
  {
    v18 = v47.bottom - v47.top;
  }
  v19 = 0;
  if ( v47.right - v47.left >= 0 )
  {
    v19 = v47.right - v47.left;
  }
  CVisual::SetSize((CAnimatedTransitionVisual *)((char *)*v11 + 8), v19, v18);
  v20 = 0;
  if ( v47.bottom - v47.top >= 0 )
  {
    v20 = v47.bottom - v47.top;
  }
  v21 = 0;
  if ( v47.right - v47.left >= 0 )
  {
    v21 = v47.right - v47.left;
  }
  CVisual::SetSize((CAnimatedTransitionVisual *)((char *)*v13 + 8), v21, v20);
  v22 = v43;
  CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(*v11, v43, 2);
  CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget(*v13, v23, 1);
  CAnimatedTransitionVisual::SetBeginRect(*v11, &v47);
  CAnimatedTransitionVisual::SetBeginRect(*v13, &v47);
  CAnimatedTransitionVisual::SetEndRect(*v11, &v47);
  CAnimatedTransitionVisual::SetEndRect(*v13, &v47);
  CAnimatedTransitionVisual::SetBeginAlpha(*v13, 0.0);
  v24 = 0;
  if ( v47.right - v47.left >= 0 )
  {
    v24 = v47.right - v47.left;
  }
  LODWORD(v42) = v24;
  v25 = 0;
  if ( v47.bottom - v47.top >= 0 )
  {
    v25 = v47.bottom - v47.top;
  }
  HIDWORD(v42) = v25;
  v26 = v42;
  *((_QWORD *)*v13 + 111) = v42;
  *((_QWORD *)*v11 + 111) = v26;
  RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(
                                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                       *((_QWORD *)this + 10));
  started = CContainerVisual::AddChild(RenderTargetRootVisualForDesktop, *v16);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 111;
    goto LABEL_45;
  }
  started = CContainerVisual::AddChild(
              (CContainerVisual *)*v16,
              (CBaseObject ***)(((unsigned __int64)*v11 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v11 >> 64)));
  v10 = started;
  if ( started < 0 )
  {
    v35 = 112;
    goto LABEL_45;
  }
  started = CContainerVisual::AddChild(
              (CContainerVisual *)*v16,
              (CBaseObject ***)(((unsigned __int64)*v13 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v13 >> 64)));
  v10 = started;
  if ( started < 0 )
  {
    v35 = 113;
    goto LABEL_45;
  }
  started = CVisual::MoveToFront((CVisual *)*v16, 0);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 116;
    goto LABEL_45;
  }
  v48.Ptr = (ULONGLONG)*v11;
  v42 = (CVisual *)&v48;
  v29 = DynArrayImpl<0>::Grow((__int64)lpMem, 8u, 1, v28, (unsigned __int64 *)&v42);
  started = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0xC2u, 0LL);
    v10 = started;
    v35 = 118;
    goto LABEL_43;
  }
  v30 = v46;
  v31 = lpMem[0];
  *(_QWORD *)((char *)lpMem[0] + (unsigned int)(8 * v46)) = *(_QWORD *)v42;
  v32 = (unsigned int)(v30 + 1);
  v46 = v32;
  v33 = *v13;
  v48.Ptr = (ULONGLONG)*v13;
  if ( (int)v32 + 1 < (unsigned int)v32 )
  {
    started = -2147024362;
    v34 = 183;
LABEL_42:
    v10 = started;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v34, 0LL);
    v35 = 119;
LABEL_43:
    v36 = v41;
    goto LABEL_46;
  }
  if ( (unsigned int)(v32 + 1) <= HIDWORD(v45) )
  {
    v31[v32] = v33;
    v46 = v32 + 1;
  }
  else
  {
    v42 = (CVisual *)&v48;
    started = DynArrayImpl<0>::Grow((__int64)lpMem, 8u, 1, (__int64)v31, (unsigned __int64 *)&v42);
    if ( started < 0 )
    {
      v34 = 194;
      goto LABEL_42;
    }
    v38 = v46;
    *(_QWORD *)((char *)lpMem[0] + (unsigned int)(8 * v46)) = *(_QWORD *)v42;
    v46 = v38 + 1;
  }
  v36 = v41;
  started = CAnimationEngine::RegisterForAnimationCompleteNotification(v41, this);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 123;
    goto LABEL_46;
  }
  started = CAnimationEngine::ScheduleStartAnimation(
              v41,
              (const struct std::nothrow_t *)v22,
              (__int64)lpMem,
              (unsigned int *)this + 16);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 126;
    goto LABEL_46;
  }
  started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
  v10 = started;
  if ( started < 0 )
  {
    v35 = 130;
    goto LABEL_46;
  }
  v43 = (v22 != 55) + 1;
  v40 = wil::wnf_publish_nothrow<unsigned long>(v39, &v43);
  if ( v40 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      132LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\logintransition.cpp",
      (const char *)(unsigned int)v40);
  }
  *((_BYTE *)this + 68) = 1;
LABEL_59:
  CAnimationEngine::Release(v36);
LABEL_47:
  if ( lpMem[0] != lpMem[1] )
  {
    DefaultHeap::Free(lpMem[0]);
  }
  return (unsigned int)started;
}
