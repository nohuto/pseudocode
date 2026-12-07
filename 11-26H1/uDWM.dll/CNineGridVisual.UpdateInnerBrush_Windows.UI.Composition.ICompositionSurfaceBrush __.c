/*
 * XREFs of ??$UpdateInnerBrush@PEAUICompositionSurfaceBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 * Callers:
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?EnsureNinegridBrush@CNineGridVisual@@IEAAJPEAPEAUICompositionNineGridBrush@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNineGridVisual::UpdateInnerBrush<Windows::UI::Composition::ICompositionSurfaceBrush *>(
        CNineGridVisual *this,
        __int64 **a2,
        __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct Windows::UI::Composition::ICompositionNineGridBrush *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64, GUID *, __int64); // r9
  __int64 v13; // r10
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v16; // [rsp+38h] [rbp+18h] BYREF
  struct Windows::UI::Composition::ICompositionNineGridBrush *v17; // [rsp+40h] [rbp+20h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  if ( a2 )
  {
    v10 = **a2;
    v16 = 0LL;
    v11 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v16,
            a2,
            a3,
            v10);
    v14 = v12(v13, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, v11);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\NineGridVisual.h",
        (const char *)(unsigned int)v14);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v5;
    }
  }
  v17 = 0LL;
  v4 = CNineGridVisual::EnsureNinegridBrush(this, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      36LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\NineGridVisual.h",
      (const char *)(unsigned int)v4);
    if ( v17 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v5;
  }
  v6 = v17;
  v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *, __int64))(*(_QWORD *)v17 + 168LL))(
         v17,
         v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\NineGridVisual.h",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v8;
  }
  else
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return 0LL;
  }
}
