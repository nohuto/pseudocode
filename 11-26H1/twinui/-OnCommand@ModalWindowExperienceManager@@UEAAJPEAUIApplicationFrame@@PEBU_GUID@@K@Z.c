/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x18004FF80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ @ 0x18002B474 (-end@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F2744 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___ @ 0x180265888 (std--find_if_std--_List_iterator_std--_List_val_std--_List_simple_types_std--pair___ea_180265888.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18026E108 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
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
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  unsigned int v11; // edi
  __int64 v12; // rax
  struct EventRegistrationToken *v13; // rdi
  bool v14; // si
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v18[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+68h] [rbp+10h] BYREF

  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v18);
  v6 = this + 5;
  EnterCriticalSection(this + 5);
  v21 = this + 5;
  p_LockSemaphore = &this[-4].LockSemaphore;
  p_LockCount = &this[6].LockCount;
  v9 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                   (__int64)p_LockCount,
                   &v17);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
    &v20,
    *(_QWORD *)p_LockSemaphore[49],
    *v9,
    a2);
  v10 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                    (__int64)p_LockCount,
                    &v21);
  if ( v20 == *v10 )
  {
    v11 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x893,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AE,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    if ( v6 )
      LeaveCriticalSection(v6);
  }
  else
  {
    v12 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v20);
    std::shared_ptr<ViewInfoAuto>::operator=(v18, v12 + 8);
    v13 = (struct EventRegistrationToken *)v18[0];
    v14 = *(_BYTE *)(v18[0] + 100LL) || *(_BYTE *)(v18[0] + 93LL);
    if ( v6 )
      LeaveCriticalSection(v6);
    if ( v14 )
    {
      v15 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
        v15 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
      if ( !v15 )
        ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
          (ModalWindowExperienceManager *)p_LockSemaphore,
          v13[4]);
    }
    v11 = 0;
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(v18);
  return v11;
}
