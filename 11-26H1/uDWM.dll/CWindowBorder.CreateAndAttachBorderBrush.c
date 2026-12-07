/*
 * XREFs of ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAVCBorderSprite@@@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?ValidateVisual@CWindowBorder@@UEAAJXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBorderBrush@CBorderSprite@@QEAAJ$$QEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowBorder::CreateAndAttachBorderBrush(CWindowBorder *this, struct CBorderSprite *a2)
{
  int BorderBrush; // ebx
  __int64 v4; // rdx
  std::_Ref_count_base *v6[2]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v6 = 0LL;
  BorderBrush = CWindowBorder::CCachedBorderBrush::GetBorderBrush(
                  *((float *)this + 62),
                  *((_DWORD *)this + 63),
                  (const struct _D3DCOLORVALUE *)((char *)this + 260),
                  *((_DWORD *)this + 69),
                  *((_DWORD *)this + 64),
                  v6,
                  0LL);
  if ( BorderBrush < 0 )
  {
    v4 = 65LL;
    goto LABEL_4;
  }
  BorderBrush = CBorderSprite::UpdateBorderBrush((__int64)a2, (__int64 *)v6);
  if ( BorderBrush < 0 )
  {
    v4 = 66LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)BorderBrush);
    if ( v6[1] )
    {
      std::_Ref_count_base::_Decref(v6[1]);
    }
    return (unsigned int)BorderBrush;
  }
  if ( v6[1] )
  {
    std::_Ref_count_base::_Decref(v6[1]);
  }
  return 0LL;
}
