/*
 * XREFs of ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ModalWindowExperienceManager::UnregisterFromModalExperienceEvents(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int ViewInfoByToken; // eax
  int v7; // eax
  HSTRING_HEADER v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h] BYREF

  value = a2.value;
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 42) + 80LL))(
           *((_QWORD *)this + 42),
           a2.value);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1149LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v9);
    wil::EnterCriticalSection(&v11, (_RTL_CRITICAL_SECTION *)((char *)this + 216));
    ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                        (__int64)this - 120,
                        (const unsigned __int8 *)&value,
                        (__int64 *)&v9);
    v5 = ViewInfoByToken;
    if ( ViewInfoByToken >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
      v7 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
             *((RTL_SRWLOCK **)v9.Reserved.Reserved1 + 8),
             *((struct IUnknown **)v9.Reserved.Reserved1 + 4));
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1157LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1155LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfoByToken);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
    }
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v9);
  }
  return v5;
}
