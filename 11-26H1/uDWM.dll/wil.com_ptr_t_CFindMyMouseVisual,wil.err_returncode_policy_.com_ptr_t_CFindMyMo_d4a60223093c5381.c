/*
 * XREFs of ??0?$com_ptr_t@VCFindMyMouseVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Copy
 *     std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_38_::_lambda_2__void_::_Copy
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
        CBaseObject **a1,
        CBaseObject **a2)
{
  CBaseObject **v2; // r8
  CBaseObject *v3; // rcx

  v2 = a1;
  v3 = *a2;
  *v2 = *a2;
  if ( v3 )
  {
    CBaseObject::AddRef(v3);
  }
  return v2;
}
