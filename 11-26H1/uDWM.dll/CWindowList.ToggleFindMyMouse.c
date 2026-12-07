/*
 * XREFs of ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 *     ??0?$com_ptr_t@VCFindMyMouseVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?AnimateIn@CFindMyMouseVisual@@QEAAJXZ
 *     ?AnimateOut@CFindMyMouseVisual@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Create@CFindMyMouseVisual@@SAJPEAPEAV1@@Z
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsIndependent@CFadeOut@@UEAA_NXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     _CWindowList::ToggleFindMyMouse_::_13_::_lambda_1_::__lambda_1_
 *     _CWindowList::ToggleFindMyMouse_::_38_::_lambda_2_::__lambda_2_
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CWindowList::ToggleFindMyMouse(CWindowList *this, char a2, char a3)
{
  CFindMyMouseVisual **v6; // rsi
  int inserted; // eax
  int v8; // edi
  __int64 v9; // rdx
  CFindMyMouseVisual *v10; // r9
  __int64 v11; // r8
  CFadeOut *v12; // rcx
  CFindMyMouseVisual *v13; // r9
  CBaseObject *v14; // rax
  CBaseObject *v15; // rax
  CBaseObject *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  void **v20; // rdx
  void *v21; // rdx
  int updated; // eax
  void **v23; // rdx
  void *v24; // rdx
  __int64 v25; // r8
  CFadeOut *v26; // rcx
  CFindMyMouseVisual *v27; // r9
  CBaseObject *v28; // rax
  CBaseObject *v29; // rax
  CBaseObject *v30; // rax
  CBaseObject *v32; // [rsp+20h] [rbp-59h] BYREF
  CBaseObject *v33; // [rsp+28h] [rbp-51h] BYREF
  CBaseObject *v34; // [rsp+30h] [rbp-49h] BYREF
  CBaseObject *v35; // [rsp+38h] [rbp-41h] BYREF
  CBaseObject *v36; // [rsp+40h] [rbp-39h] BYREF
  CBaseObject *v37; // [rsp+48h] [rbp-31h] BYREF
  __int128 v38; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall **v39)(); // [rsp+60h] [rbp-19h] BYREF
  CBaseObject *v40; // [rsp+68h] [rbp-11h]
  CBaseObject *v41; // [rsp+70h] [rbp-9h]
  CBaseObject *v42; // [rsp+78h] [rbp-1h]
  CBaseObject *v43; // [rsp+80h] [rbp+7h]
  __int64 (__fastcall ***v44)(); // [rsp+98h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v45; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  struct CFindMyMouseVisual *v47; // [rsp+E0h] [rbp+67h] BYREF
  CBaseObject *v48; // [rsp+F8h] [rbp+7Fh] BYREF

  v45 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( !*((_QWORD *)this + 11) )
  {
    goto LABEL_42;
  }
  v6 = (CFindMyMouseVisual **)((char *)this + 120);
  if ( a2 )
  {
    if ( !*v6 )
    {
      goto LABEL_42;
    }
    goto LABEL_37;
  }
  if ( *v6 )
  {
LABEL_37:
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v32,
      *((CBaseObject **)this + 16));
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v48,
      *((CBaseObject **)this + 11));
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v47,
      (CBaseObject **)this + 15);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v33,
      v32,
      v25,
      *v6);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v34,
      v48);
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v35,
      &v47);
    v44 = 0LL;
    if ( CFadeOut::IsIndependent(v26) )
    {
      v39 = off_180100060;
      v28 = v33;
      v33 = 0LL;
      v40 = v28;
      v29 = v34;
      v34 = 0LL;
      v41 = v29;
      v30 = v35;
      v35 = 0LL;
      v42 = v30;
      v44 = &v39;
    }
    v8 = CFindMyMouseVisual::AnimateOut(v27, (__int64)&v39);
    CWindowList::ToggleFindMyMouse_::_13_::_lambda_1_::__lambda_1_(&v33);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8928LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
      goto LABEL_43;
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 15);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
LABEL_42:
    v8 = 0;
    goto LABEL_43;
  }
  v47 = 0LL;
  if ( !a3 )
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v47);
    inserted = CFindMyMouseVisual::Create(&v47);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 8961LL;
      goto LABEL_7;
    }
    inserted = CContainerVisual::InsertChildBefore(
                 *((CContainerVisual **)this + 16),
                 (CBaseObject ***)v47,
                 *((CBaseObject ****)this + 11));
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 8962LL;
      goto LABEL_7;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=((CBaseObject **)this + 15, &v47);
    CWindowList::UpdateCursorDecorations(this, 0LL);
    inserted = CFindMyMouseVisual::AnimateIn(*v6);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 8967LL;
      goto LABEL_7;
    }
    v23 = (void **)*((_QWORD *)this + 17);
    if ( v23 )
    {
      v24 = *v23;
    }
    else
    {
      v24 = 0LL;
    }
    inserted = CCursorVisual::SetUpdateEvent(*((CCursorVisualProxy ***)this + 11), v24);
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 8970LL;
      goto LABEL_7;
    }
LABEL_35:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
    goto LABEL_42;
  }
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v47);
  inserted = CFindMyMouseVisual::Create(&v47);
  v8 = inserted;
  if ( inserted >= 0 )
  {
    inserted = CContainerVisual::InsertChildBefore(
                 *((CContainerVisual **)this + 16),
                 (CBaseObject ***)v47,
                 *((CBaseObject ****)this + 11));
    v8 = inserted;
    if ( inserted < 0 )
    {
      v9 = 8937LL;
      goto LABEL_7;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=((CBaseObject **)this + 15, &v47);
    CWindowList::UpdateCursorDecorations(this, 0LL);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v32,
      *((CBaseObject **)this + 16));
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v37,
      *((CBaseObject **)this + 11));
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v48,
      (CBaseObject **)this + 15);
    v10 = *v6;
    v33 = this;
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v34,
      v32,
      v11,
      v10);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v35,
      v37);
    wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
      &v36,
      &v48);
    v44 = 0LL;
    if ( CFadeOut::IsIndependent(v12) )
    {
      v39 = off_180100090;
      v40 = v33;
      v14 = v34;
      v34 = 0LL;
      v41 = v14;
      v15 = v35;
      v35 = 0LL;
      v42 = v15;
      v16 = v36;
      v36 = 0LL;
      v43 = v16;
      v44 = &v39;
    }
    v38 = 0LL;
    v17 = *((_QWORD *)this + 18);
    if ( v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    }
    v38 = *(_OWORD *)((char *)this + 136);
    v8 = CFindMyMouseVisual::CycleAnimation(v13, &v38, (__int64)&v39);
    CWindowList::ToggleFindMyMouse_::_38_::_lambda_2_::__lambda_2_(&v33);
    if ( v8 < 0 )
    {
      v18 = (unsigned int)v8;
      v19 = 8952LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)v18);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v37);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
      goto LABEL_8;
    }
    v20 = (void **)*((_QWORD *)this + 17);
    if ( v20 )
    {
      v21 = *v20;
    }
    else
    {
      v21 = 0LL;
    }
    updated = CCursorVisual::SetUpdateEvent(*((CCursorVisualProxy ***)this + 11), v21);
    v8 = updated;
    if ( updated < 0 )
    {
      v18 = (unsigned int)updated;
      v19 = 8955LL;
      goto LABEL_17;
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v48);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v37);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v32);
    goto LABEL_35;
  }
  v9 = 8936LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)inserted);
LABEL_8:
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v47);
LABEL_43:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v45);
  return (unsigned int)v8;
}
