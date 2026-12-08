/*
 * XREFs of ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ModalWindowExperienceManager::GetExistingExperienceForOwnerWindow(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        struct EventRegistrationToken *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int ViewInfoByOwnerWindow; // eax
  HSTRING_HEADER v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct EventRegistrationToken *))(**((_QWORD **)this + 42) + 96LL))(
           *((_QWORD *)this + 42),
           a2,
           a3);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1100LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v10);
    wil::EnterCriticalSection(&v12, (_RTL_CRITICAL_SECTION *)((char *)this + 216));
    ViewInfoByOwnerWindow = ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(
                              (__int64)this - 120,
                              a2,
                              (__int64 *)&v10);
    v7 = ViewInfoByOwnerWindow;
    if ( ViewInfoByOwnerWindow >= 0 )
    {
      v7 = 0;
      a3->value = *(_QWORD *)((__int64)v10.Reserved.Reserved1 + 32);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1106LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfoByOwnerWindow);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v12);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v10);
  }
  return v7;
}
