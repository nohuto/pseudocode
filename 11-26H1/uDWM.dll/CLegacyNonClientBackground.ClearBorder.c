/*
 * XREFs of ?ClearBorder@CLegacyNonClientBackground@@QEAAXXZ
 * Callers:
 *     ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CLegacyNonClientBackground::ClearBorder(CLegacyNonClientBackground *this)
{
  CBaseObject **v1; // rbx
  struct CVisualProxy **v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CBaseObject **)((char *)this + 200);
  v2 = (struct CVisualProxy **)*((_QWORD *)this + 25);
  if ( v2 )
  {
    v3 = CContainerVisual::RemoveChild(this, v2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        88LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(v1);
  }
}
