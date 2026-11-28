/*
 * XREFs of _RequestFeaturesUninstallation_::_1_::dtor$1 @ 0x180212947
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RequestFeaturesUninstallation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 32));
}
