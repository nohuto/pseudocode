/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$1
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::~test_watcher<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 56);
  if ( v2 )
  {
    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release(v2);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
