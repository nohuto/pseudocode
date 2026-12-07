/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@std@@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@0@V10@V10@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall DragViewTracker::HasOperation(RTL_SRWLOCK *this, const struct _GUID *a2, int *a3)
{
  DragViewTracker *v4; // rbx
  __int64 *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = (DragViewTracker *)this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, this + 9);
  v4 = (DragViewTracker *)((char *)v4 + 48);
  v6 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)v4,
         &v15);
  v8 = (_QWORD *)*std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                    v7,
                    &v16,
                    *v6);
  v12 = (__int128)*a2;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem>>>,_lambda_5d5a78e1fbb25947650712cb16af9083_>(
    &v13,
    v8,
    v9,
    &v12,
    v12);
  v10 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)v4,
          &v15);
  *a3 = v13 != *v10;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return 0LL;
}
