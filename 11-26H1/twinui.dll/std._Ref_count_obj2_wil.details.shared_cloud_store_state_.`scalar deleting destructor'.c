/*
 * XREFs of ??_G?$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x60);
  }
  return a1;
}
