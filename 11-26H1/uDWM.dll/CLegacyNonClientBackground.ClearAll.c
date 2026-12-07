/*
 * XREFs of ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearBorder@CLegacyNonClientBackground@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CLegacyNonClientBackground::ClearAll(CBaseObject **this)
{
  struct CVisualProxy **v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CLegacyNonClientBackground::ClearBorder((CLegacyNonClientBackground *)this);
  v2 = (struct CVisualProxy **)this[24];
  if ( v2 )
  {
    v3 = CContainerVisual::RemoveChild((CContainerVisual *)this, v2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        79LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(this + 24);
  }
}
