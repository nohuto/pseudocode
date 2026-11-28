/*
 * XREFs of ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x18003C8B8
 * Callers:
 *     _lambda_ca6870458970a37a557b9c100425a051_::operator() @ 0x18003ACC0 (_lambda_ca6870458970a37a557b9c100425a051_--operator().c)
 *     _lambda_4d3bfcd5f5e71908d74c055b7372b55a_::operator() @ 0x18003B0AC (_lambda_4d3bfcd5f5e71908d74c055b7372b55a_--operator().c)
 * Callees:
 *     ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18003DA08 (-_Reset@-$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetada.c)
 */

_QWORD *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(a1, *a2, a2[1]);
  return a1;
}
