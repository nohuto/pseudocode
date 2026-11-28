/*
 * XREFs of _SystemSettings::Personalization::LockScreenStatusApp::GetValue_::_1_::dtor$0 @ 0x180152EB1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenStatusApp::GetValue_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 80));
}
