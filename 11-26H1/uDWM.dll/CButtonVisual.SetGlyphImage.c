/*
 * XREFs of ?SetGlyphImage@CButtonVisual@@QEAAXPEAVCBitmapSource@@@Z
 * Callers:
 *     ?DrawStateW@CButton@@AEAAXPEAVCButtonVisual@@W4ButtonStates@1@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CButtonGlyph@@SAJPEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetParentMarginOffset@CButtonGlyph@@QEAAXAEBUtagPOINT@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CButtonVisual::SetGlyphImage(CButtonVisual *this, struct CBitmapSource *a2)
{
  CVisual **v4; // rbx
  struct CVisualProxy **v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  struct tagPOINT v9; // rsi
  int v10; // eax
  CBaseObject *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v14; // [rsp+38h] [rbp+10h] BYREF

  v4 = (CVisual **)((char *)this + 240);
  v5 = (struct CVisualProxy **)*((_QWORD *)this + 30);
  if ( a2 )
  {
    if ( !v5 )
    {
      v14 = 0LL;
      v8 = CButtonGlyph::Create((struct CButtonGlyph **)&v14);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          444LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
          (const char *)(unsigned int)v8);
      }
      v9 = v14;
      v10 = CContainerVisual::AddChild(this, *(CBaseObject ****)&v14);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          445LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
          (const char *)(unsigned int)v10);
      }
      v11 = *v4;
      *v4 = (CVisual *)v9;
      if ( v11 )
      {
        CBaseObject::Release(v11);
      }
    }
    v6 = *((_QWORD *)this + 29);
    if ( v6 )
    {
      CVisual::SetInsetFromParent(*v4, (const struct _MARGINS *)(v6 + 168));
      v7 = *((_QWORD *)this + 29);
      v14.x = *(_DWORD *)(v7 + 152);
      v14.y = *(_DWORD *)(v7 + 160);
      CButtonGlyph::SetParentMarginOffset((struct tagPOINT *)*v4, &v14);
    }
    CImage::SetBitmapSource(*v4, a2);
  }
  else if ( v5 )
  {
    v12 = CContainerVisual::RemoveChild(this, v5);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        467LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
        (const char *)(unsigned int)v12);
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(v4);
  }
}
