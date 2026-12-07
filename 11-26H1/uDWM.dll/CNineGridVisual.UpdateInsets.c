/*
 * XREFs of ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 * Callers:
 *     ?_CreateOrUpdateBrush@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@IAEBU_D3DCOLORVALUE@@PEAVCNineGridVisual@@@Z
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCNineGridVisual@@KAEBUtagRECT@@M@Z
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 * Callees:
 *     ?EnsureNinegridBrush@CNineGridVisual@@IEAAJPEAPEAUICompositionNineGridBrush@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNineGridVisual::UpdateInsets(CNineGridVisual *this, float a2, float a3, float a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct Windows::UI::Composition::ICompositionNineGridBrush *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  struct Windows::UI::Composition::ICompositionNineGridBrush *v10; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = 0LL;
  v4 = CNineGridVisual::EnsureNinegridBrush(this, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
      (const char *)(unsigned int)v4);
    if ( v10 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v5;
  }
  else
  {
    v6 = v10;
    v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v10 + 216LL))(v10);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        42LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
        (const char *)(unsigned int)v7);
      if ( v6 )
      {
        (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      return v8;
    }
    else
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      return 0LL;
    }
  }
}
