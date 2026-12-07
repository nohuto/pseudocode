/*
 * XREFs of ??1?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::MakeAndInitialize_::_1_::dtor$0
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
 */

void __fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::~unique_ptr<void,wil::process_heap_deleter>(
        DirectUI **a1,
        void *a2)
{
  DirectUI *v2; // rax

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    DirectUI::HFree(v2, a2);
  }
}
