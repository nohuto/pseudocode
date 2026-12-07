/*
 * XREFs of ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 * Callers:
 *     ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CGlobalLightSet@@AEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalLightSet::Create(__int64 a1, struct CGlobalLightSet **a2)
{
  CGlobalLightSet *v4; // rax
  CBaseObject *v5; // rbx
  int v6; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = (CGlobalLightSet *)DefaultHeap::AllocClear(0x88uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CGlobalLightSet::CGlobalLightSet(v4, a1);
  v9 = v5;
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v9) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      38LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v9);
    return 2147942414LL;
  }
  else
  {
    v6 = CGlobalLightSet::Initialize((CBaseObject **)v5);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      *a2 = v5;
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v9);
      return 0LL;
    }
    else
    {
      if ( v5 )
      {
        CBaseObject::Release(v5);
      }
      return (unsigned int)v6;
    }
  }
}
