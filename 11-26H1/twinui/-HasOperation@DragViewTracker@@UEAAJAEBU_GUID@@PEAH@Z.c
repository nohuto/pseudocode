/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801C6D60
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x1801C5E40 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801C5FA0 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@std@@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@0@V10@V10@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@Z @ 0x1801C57F8 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UServiceItem@AgileProfferServiceI.c)
 */

__int64 __fastcall DragViewTracker::HasOperation(RTL_SRWLOCK *this, const struct _GUID *a2, int *a3)
{
  DragViewTracker *v4; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v4 = (DragViewTracker *)this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, this + 9);
  v4 = (DragViewTracker *)((char *)v4 + 48);
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    (__int64)v4,
    &v14);
  v7 = (_QWORD *)*std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                    v6,
                    &v15);
  v11 = (__int128)*a2;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem>>>,_lambda_5d5a78e1fbb25947650712cb16af9083_>(
    &v12,
    v7,
    v8,
    &v11);
  v9 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)v4,
         &v14);
  *a3 = v12 != *v9;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  return 0LL;
}
