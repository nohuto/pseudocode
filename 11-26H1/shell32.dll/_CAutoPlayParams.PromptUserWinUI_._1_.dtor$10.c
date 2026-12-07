/*
 * XREFs of _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CAutoPlayParams::PromptUserWinUI_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>::~com_ptr_t<CAutoplayDeviceData,wil::err_returncode_policy>((CAutoplayDeviceData **)(a2 + 160));
}
