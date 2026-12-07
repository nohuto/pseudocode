/*
 * XREFs of ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 * Callers:
 *     ?HideAllInputViews@TextUIController@KeyboardHosting@@QEAAXXZ
 *     ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?UpdateVisibileViewsBorder@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?WorkAreaChanged@TextUIController@KeyboardHosting@@UEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@1@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(__int64 a1, RTL_SRWLOCK *a2)
{
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  SRWLock = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, (RTL_SRWLOCK *)a1);
  a2->Ptr = 0LL;
  a2[1].Ptr = 0LL;
  a2[2].Ptr = 0LL;
  std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::_Construct_n<std::shared_ptr<KeyboardHosting::TextUIViewInfo> * const &,std::shared_ptr<KeyboardHosting::TextUIViewInfo> * const &>(
    a2,
    (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 4,
    (_QWORD **)(a1 + 8),
    (_QWORD *)(a1 + 16));
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return a2;
}
