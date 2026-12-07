/*
 * XREFs of _dynamic_atexit_destructor_for__CFallbackBitmapSource::s_instance__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 dynamic_atexit_destructor_for__CFallbackBitmapSource::s_instance__()
{
  return wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&CFallbackBitmapSource::s_instance);
}
