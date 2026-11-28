/*
 * XREFs of ??$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA?A_P$$QEAPEAUIUnknown@@@Z @ 0x1804753D0
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator() @ 0x1802644BC (_lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_--operator().c)
 * Callees:
 *     ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z @ 0x180475340 (--$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisabl.c)
 */

_QWORD *__fastcall winrt::make<SkipOwnerDisableSite,IUnknown *>(_QWORD *a1, _QWORD *a2)
{
  *a1 = winrt::impl::create_and_initialize<SkipOwnerDisableSite,IUnknown *>(a2);
  return a1;
}
