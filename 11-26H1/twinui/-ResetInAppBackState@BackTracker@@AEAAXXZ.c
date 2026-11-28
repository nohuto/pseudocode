/*
 * XREFs of ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180103448
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800B1394 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180315060 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803152B0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180103488 (-lock@-$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEA.c)
 */

void __fastcall BackTracker::ResetInAppBackState(BackTracker *this)
{
  __int64 v1; // rax
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock((char *)this + 560, v2);
  v1 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)v2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v1 + 56));
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v2);
}
