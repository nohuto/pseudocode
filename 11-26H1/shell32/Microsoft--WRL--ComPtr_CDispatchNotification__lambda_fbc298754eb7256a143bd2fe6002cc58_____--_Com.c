/*
 * XREFs of Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____ @ 0x180245ACC
 * Callers:
 *     _CObservableItemSink::OnItemChanged_::_1_::dtor$4 @ 0x1805D1F9C (_CObservableItemSink--OnItemChanged_--_1_--dtor$4.c)
 *     _CObservableItemSink::OnItemChanging_::_1_::dtor$3 @ 0x1805D20C9 (_CObservableItemSink--OnItemChanging_--_1_--dtor$3.c)
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$3 @ 0x1805D27BB (_CObservableItemSink--OnCancelled_--_1_--dtor$3.c)
 *     _ProcessResetEvent_::_1_::dtor$15 @ 0x1805D2A79 (_ProcessResetEvent_--_1_--dtor$15.c)
 *     _CObservableItemCollectionSink::_OnLiveItemCountChanged_::_1_::dtor$2 @ 0x1805D55FC (_CObservableItemCollectionSink--_OnLiveItemCountChanged_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____::_ComPtr_CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58_____(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
