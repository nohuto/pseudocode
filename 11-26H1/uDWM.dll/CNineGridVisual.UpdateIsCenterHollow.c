/*
 * XREFs of ?UpdateIsCenterHollow@CNineGridVisual@@QEAAJ_N@Z
 * Callers:
 *     ?_CreateOrUpdateBrush@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@IAEBU_D3DCOLORVALUE@@PEAVCNineGridVisual@@@Z
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCNineGridVisual@@KAEBUtagRECT@@M@Z
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?EnsureBorderSprite@CTouchPressHoldVisual@@IEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureNinegridBrush@CNineGridVisual@@IEAAJPEAPEAUICompositionNineGridBrush@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNineGridVisual::UpdateIsCenterHollow(CNineGridVisual *this, char a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  struct Windows::UI::Composition::ICompositionNineGridBrush *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::UI::Composition::ICompositionNineGridBrush *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  v3 = CNineGridVisual::EnsureNinegridBrush(this, &v11);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
      (const char *)(unsigned int)v3);
    if ( v11 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v5;
  }
  else
  {
    v6 = v11;
    LOBYTE(v4) = a2;
    v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::ICompositionNineGridBrush *, __int64))(*(_QWORD *)v11 + 88LL))(
           v11,
           v4);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        52LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\ninegridvisual.cpp",
        (const char *)(unsigned int)v7);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v11);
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
