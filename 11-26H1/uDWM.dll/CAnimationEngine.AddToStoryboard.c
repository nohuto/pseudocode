/*
 * XREFs of ?AddToStoryboard@CAnimationEngine@@AEAAJPEAUIUIAnimationStoryboard2@@IIW4TransformAttribute@1@NNPEAN2IPEAUTA_TIMINGFUNCTION@@W4TransformMode@@22I@Z
 * Callers:
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 * Callees:
 *     ?CreateAndAddChoppedCubicBezierTransition@CThemeAnimationScheduleHelper@@QEAAJPEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@PEAUIUIAnimationTransitionLibrary2@@NPEAN3I33IMMMMPEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z
 *     ?CreateAnimationTransition@CAnimationEngine@@AEAAJIPEAUTA_TIMINGFUNCTION@@NPEANIPEAPEAUIUIAnimationTransition2@@@Z
 *     ?GetTransitionVisualSetIndex@CAnimationEngine@@AEAAHI@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAnimationEngine::AddToStoryboard(
        __int64 a1,
        struct IUIAnimationStoryboard2 *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        double a6,
        double a7,
        double *a8,
        double *a9,
        unsigned int a10,
        struct TA_TIMINGFUNCTION *a11,
        unsigned int a12,
        double *a13,
        double *a14,
        unsigned int a15)
{
  int TransitionVisualSetIndex; // eax
  __int64 v18; // r11
  double *v19; // rsi
  double v20; // xmm6_8
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  struct IUIAnimationTransitionLibrary2 **v24; // r15
  CThemeAnimationScheduleHelper *v25; // rcx
  double v26; // xmm6_8
  int v27; // eax
  int v28; // eax
  struct IUIAnimationTransition2 *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  struct IUIAnimationTransition2 *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  struct IUIAnimationTransition2 *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  struct IUIAnimationTransition2 *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  struct IUIAnimationTransitionLibrary2 *v42; // rdi
  HRESULT (__stdcall *CreateConstantTransition)(IUIAnimationTransitionLibrary2 *, UI_ANIMATION_SECONDS, IUIAnimationTransition2 **); // rbx
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  struct IUIAnimationTransition2 *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  struct IUIAnimationTransition2 *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  struct IUIAnimationTransition2 *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  struct IUIAnimationTransitionLibrary2 *v56; // rdi
  HRESULT (__stdcall *CreateInstantaneousVectorTransition)(IUIAnimationTransitionLibrary2 *, const DOUBLE *, UINT, IUIAnimationTransition2 **); // rbx
  int v58; // eax
  __int64 v59; // rdx
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v60; // [rsp+80h] [rbp-31h]
  char v61; // [rsp+88h] [rbp-29h]
  struct IUIAnimationTransition2 *v62; // [rsp+90h] [rbp-21h] BYREF
  __int64 v63; // [rsp+98h] [rbp-19h] BYREF
  __int64 v64[3]; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+2Fh]

  v64[0] = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  TransitionVisualSetIndex = CAnimationEngine::GetTransitionVisualSetIndex((CAnimationEngine *)a1, a3);
  if ( TransitionVisualSetIndex < 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v64);
    return 2147500037LL;
  }
  _mm_lfence();
  v19 = *(double **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40)
                                                       + 8LL * (unsigned int)TransitionVisualSetIndex)
                                           + 40LL)
                               + 8 * v18)
                   + 8LL * a5
                   + 8);
  v61 = 0;
  if ( !*(_QWORD *)v19 )
  {
    v20 = 0.0;
    if ( a13 && a15 < a10 )
    {
      v20 = a8[a15];
      a8[a15] = *a13;
    }
    v21 = (*(__int64 (__fastcall **)(_QWORD, double *, _QWORD, double *))(**(_QWORD **)(a1 + 8) + 24LL))(
            *(_QWORD *)(a1 + 8),
            a8,
            a10,
            v19);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1218LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
        (const char *)(unsigned int)v21);
      v53 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationTransition2 *))v53->lpVtbl->Release)(v53);
      }
      v54 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      v55 = v64[0];
      if ( v64[0] )
      {
        v64[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
      }
      return v22;
    }
    v61 = 1;
    if ( a13 && a15 < a10 )
    {
      a8[a15] = v20;
    }
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v19 + 192LL))(*(_QWORD *)v19, 0LL, a12);
  v22 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1228LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
      (const char *)(unsigned int)v23);
    v39 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      ((void (__fastcall *)(struct IUIAnimationTransition2 *))v39->lpVtbl->Release)(v39);
    }
    v40 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v64[0];
    if ( v64[0] )
    {
      v64[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return v22;
  }
  v24 = (struct IUIAnimationTransitionLibrary2 **)(a1 + 16);
  if ( a6 > v19[1] )
  {
    v42 = *v24;
    CreateConstantTransition = (*v24)->lpVtbl->CreateConstantTransition;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v64);
    v45 = ((__int64 (__fastcall *)(struct IUIAnimationTransitionLibrary2 *, __int64, __int64 *))CreateConstantTransition)(
            v42,
            v44,
            v64);
    v22 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1233LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
        (const char *)(unsigned int)v45);
      v47 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationTransition2 *))v47->lpVtbl->Release)(v47);
      }
      v48 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      v49 = v64[0];
      if ( v64[0] )
      {
        v64[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      return v22;
    }
    v46 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD, __int64))a2->lpVtbl->AddTransition)(
            a2,
            *(_QWORD *)v19,
            v64[0]);
    v22 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1234LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
        (const char *)(unsigned int)v46);
      v50 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationTransition2 *))v50->lpVtbl->Release)(v50);
      }
      v51 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      v52 = v64[0];
      if ( v64[0] )
      {
        v64[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      return v22;
    }
    v19[1] = a6;
  }
  v25 = (CThemeAnimationScheduleHelper *)(a1 + 16);
  if ( !v61 )
  {
    v56 = *v24;
    CreateInstantaneousVectorTransition = (*v24)->lpVtbl->CreateInstantaneousVectorTransition;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    v58 = ((__int64 (__fastcall *)(struct IUIAnimationTransitionLibrary2 *, double *, _QWORD, __int64 *))CreateInstantaneousVectorTransition)(
            v56,
            a8,
            a10,
            &v63);
    v22 = v58;
    if ( v58 >= 0 )
    {
      v58 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD, __int64))a2->lpVtbl->AddTransition)(
              a2,
              *(_QWORD *)v19,
              v63);
      v22 = v58;
      if ( v58 >= 0 )
      {
        v25 = (CThemeAnimationScheduleHelper *)(a1 + 16);
        goto LABEL_9;
      }
      v59 = 1243LL;
    }
    else
    {
      v59 = 1242LL;
    }
LABEL_77:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v59,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
      (const char *)(unsigned int)v58);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v64);
    return v22;
  }
LABEL_9:
  if ( (a13 || (v24 = (struct IUIAnimationTransitionLibrary2 **)v25, a14)) && *(_DWORD *)a11 == 1 )
  {
    v26 = a7;
    v58 = CThemeAnimationScheduleHelper::CreateAndAddChoppedCubicBezierTransition(
            v25,
            a2,
            *(struct IUIAnimationVariable2 **)v19,
            *v24,
            a7,
            a8,
            a9,
            a10,
            a13,
            a14,
            a15,
            *((float *)a11 + 1),
            *((float *)a11 + 2),
            *((float *)a11 + 3),
            *((float *)a11 + 4),
            v60);
    v22 = v58;
    if ( v58 < 0 )
    {
      v59 = 1272LL;
      goto LABEL_77;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v62);
    v26 = a7;
    v27 = CAnimationEngine::CreateAnimationTransition(
            (struct IUIAnimationTransitionFactory2 **)a1,
            a3,
            a11,
            a7,
            a9,
            a10,
            &v62);
    v22 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1249LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
        (const char *)(unsigned int)v27);
      v36 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationTransition2 *))v36->lpVtbl->Release)(v36);
      }
      v37 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      v38 = v64[0];
      if ( v64[0] )
      {
        v64[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
      return v22;
    }
    v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD, struct IUIAnimationTransition2 *))a2->lpVtbl->AddTransition)(
            a2,
            *(_QWORD *)v19,
            v62);
    v22 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1252LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animationengine.cpp",
        (const char *)(unsigned int)v28);
      v33 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        ((void (__fastcall *)(struct IUIAnimationTransition2 *))v33->lpVtbl->Release)(v33);
      }
      v34 = v63;
      if ( v63 )
      {
        v63 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v35 = v64[0];
      if ( v64[0] )
      {
        v64[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      return v22;
    }
  }
  v19[1] = v26 + v19[1];
  v29 = v62;
  if ( v62 )
  {
    v62 = 0LL;
    ((void (__fastcall *)(struct IUIAnimationTransition2 *))v29->lpVtbl->Release)(v29);
  }
  v30 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v64[0];
  if ( v64[0] )
  {
    v64[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
