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
  _QWORD **v9; // rax
  _QWORD *v10; // rax
  unsigned int v11; // edi
  struct EventRegistrationToken *v12; // rdi
  bool v13; // si
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+68h] [rbp+10h] BYREF

  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v17);
  v6 = this + 5;
  EnterCriticalSection(this + 5);
  v20 = this + 5;
  p_LockSemaphore = &this[-4].LockSemaphore;
  p_LockCount = &this[6].LockCount;
  v9 = (_QWORD **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                    (__int64)p_LockCount,
                    &v16);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
    &v19,
    *(_QWORD **)p_LockSemaphore[49],
    *v9,
    (__int64)a2);
  v10 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                    (__int64)p_LockCount,
                    &v20);
  if ( v19 == *v10 )
  {
    v11 = -2147023728;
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
    std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v19);
    std::shared_ptr<ViewInfoAuto>::operator=(v17);
    v12 = (struct EventRegistrationToken *)v17[0];
    v13 = *(_BYTE *)(v17[0] + 100) || *(_BYTE *)(v17[0] + 93);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    if ( v13 )
    {
      v14 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
      {
        v14 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
      }
      if ( !v14 )
      {
        ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
          (ModalWindowExperienceManager *)p_LockSemaphore,
          v12[4]);
      }
    }
    v11 = 0;
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v17);
  return v11;
}
