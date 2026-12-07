/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::OnCommand(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  HANDLE *p_LockSemaphore; // rbp
  LONG *p_LockCount; // rdi
  __int64 v9; // r8
  _QWORD **v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rax
  struct EventRegistrationToken *v15; // rdi
  bool v16; // si
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+68h] [rbp+10h] BYREF

  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v20);
  v6 = this + 5;
  EnterCriticalSection(this + 5);
  v23 = this + 5;
  p_LockSemaphore = &this[-4].LockSemaphore;
  p_LockCount = &this[6].LockCount;
  v10 = (_QWORD **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                     (__int64)p_LockCount,
                     &v19,
                     v9);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
    &v22,
    *(_QWORD **)p_LockSemaphore[49],
    *v10,
    (__int64)a2);
  v12 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                    (__int64)p_LockCount,
                    &v23,
                    v11);
  if ( v22 == *v12 )
  {
    v13 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2195LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1198LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
  }
  else
  {
    v14 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v22);
    std::shared_ptr<ViewInfoAuto>::operator=(v20, v14 + 8);
    v15 = (struct EventRegistrationToken *)v20[0];
    v16 = *(_BYTE *)(v20[0] + 100) || *(_BYTE *)(v20[0] + 93);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    if ( v16 )
    {
      v17 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
      {
        v17 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
      }
      if ( !v17 )
      {
        ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
          (ModalWindowExperienceManager *)p_LockSemaphore,
          v15[4]);
      }
    }
    v13 = 0;
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v20);
  return v13;
}
