/*
 * XREFs of _CbsFeature::Identity_::_1_::dtor$0 @ 0x1802124D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CbsFeature::Identity_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 80));
}
