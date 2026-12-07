/*
 * XREFs of ?EnsureNinegridBrush@CNineGridVisual@@IEAAJPEAPEAUICompositionNineGridBrush@Composition@UI@Windows@@@Z
 * Callers:
 *     ??$GetInnerBrush@UICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$GetInnerBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$UpdateInnerBrush@$$T@CNineGridVisual@@QEAAJ$$T@Z
 *     ??$UpdateInnerBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$UpdateInnerBrush@PEAUICompositionSurfaceBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?UpdateIsCenterHollow@CNineGridVisual@@QEAAJ_N@Z
 * Callees:
 *     ??$GetBrush@UICompositionNineGridBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionNineGridBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNineGridVisual::EnsureNinegridBrush(
        CNineGridVisual *this,
        struct Windows::UI::Composition::ICompositionNineGridBrush **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  struct Windows::UI::Composition::ICompositionNineGridBrush *v6; // rax
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, GUID *, __int64); // r9
  __int64 v11; // r10
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 ***); // r14
  __int64 **v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 **v21; // [rsp+50h] [rbp+30h] BYREF
  __int64 v22; // [rsp+58h] [rbp+38h] BYREF

  v21 = 0LL;
  CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionNineGridBrush>((__int64)this, &v21);
  v6 = (struct Windows::UI::Composition::ICompositionNineGridBrush *)v21;
  if ( v21 )
  {
LABEL_2:
    *a2 = v6;
    return 0LL;
  }
  v22 = 0LL;
  v8 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v22 = 0LL;
  v9 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)&v22,
         v4,
         v5,
         v8);
  v12 = v10(v11, &GUID_735081dc_5e24_45da_a38f_e32cc349a9a0, v9);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
      (const char *)(unsigned int)v12);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v21 )
    {
      ((void (__fastcall *)(__int64 **))(*v21)[2])(v21);
    }
  }
  else
  {
    v14 = v22;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 ***))(*(_QWORD *)v22 + 112LL);
    v16 = v21;
    v21 = 0LL;
    if ( v16 )
    {
      ((void (__fastcall *)(__int64 **))(*v16)[2])(v16);
    }
    v17 = v15(v14, &v21);
    v13 = v17;
    if ( v17 < 0 )
    {
      v19 = 70LL;
    }
    else
    {
      v17 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v21, v18);
      v13 = v17;
      if ( v17 >= 0 )
      {
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        v6 = (struct Windows::UI::Composition::ICompositionNineGridBrush *)v21;
        goto LABEL_2;
      }
      v19 = 71LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v22);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v21);
  }
  return v13;
}
