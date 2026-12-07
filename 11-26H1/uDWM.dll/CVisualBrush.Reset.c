/*
 * XREFs of ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJAEBUtagRECT@@@Z
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CreateVisualBrushForAnimation@CSecondaryWindowRepresentation@@QEAA?AVCVisualBrush@@_N@Z
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 * Callees:
 *     ??$query_to@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@@@?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICompositionSurfaceBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUD2D_SIZE_F@@@Z
 *     ?SetViewbox@CVisualBrush@@QEAAJAEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CVisualBrush::Reset(
        CVisualBrush *this,
        struct CVisual *a2,
        const struct tagRECT *a3,
        const struct D2D_SIZE_F *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, GUID *, __int64); // r9
  __int64 v13; // r10
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 (__fastcall *v23)(__int64, GUID *, __int64); // r9
  __int64 v24; // r10
  int v25; // eax
  __int64 v26; // rdx
  __int64 v28; // [rsp+20h] [rbp-20h] BYREF
  __int64 v29; // [rsp+28h] [rbp-18h] BYREF
  __int64 v30[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v32; // [rsp+70h] [rbp+30h] BYREF

  wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)this);
  if ( *((_QWORD *)this + 1) )
  {
    goto LABEL_14;
  }
  v29 = 0LL;
  v28 = 0LL;
  v32 = 0LL;
  v10 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v29 = 0LL;
  v11 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v29,
          v8,
          v9,
          v10,
          0LL);
  v14 = v12(v13, &GUID_cfa1658b_0123_4551_8891_89bdcc40322b, v11);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = v29;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 48LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::reset(&v28);
    v14 = v18(v17, &v28);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 179LL;
      goto LABEL_12;
    }
    v20 = v32;
    v32 = 0LL;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v14 = wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::query_to<Windows::UI::Composition::Internal::ICompositionVisualSurfacePartner>(
            &v28,
            (__int64)&v32,
            v19);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 180LL;
      goto LABEL_12;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 72LL))(v32, 1LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 181LL;
      goto LABEL_12;
    }
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurfaceBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 1,
      &v28);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v32);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v29);
LABEL_14:
    v30[0] = 0LL;
    if ( a2
      && (v21 = ***(_QWORD ***)(*((_QWORD *)a2 + 2) + 32LL),
          v30[0] = 0LL,
          v22 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                  (__int64)v30,
                  0LL,
                  v9,
                  v21),
          v25 = v23(v24, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, v22),
          v15 = v25,
          v25 < 0) )
    {
      v26 = 190LL;
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      v15 = v25;
      if ( v25 >= 0 )
      {
        if ( a4 && (v25 = CVisualBrush::SetRealizationSize(this, a4), v15 = v25, v25 < 0) )
        {
          v26 = 208LL;
        }
        else
        {
          v25 = CVisualBrush::SetViewbox(this, a3);
          v15 = v25;
          if ( v25 >= 0 )
          {
            v15 = 0;
            goto LABEL_26;
          }
          v26 = 213LL;
        }
      }
      else
      {
        v26 = 193LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
      (const char *)(unsigned int)v25);
LABEL_26:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(v30);
    return v15;
  }
  v16 = 178LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
    (const char *)(unsigned int)v14);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v32);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v28);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v29);
  return v15;
}
