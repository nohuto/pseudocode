/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::ShowExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int ViewInfoByToken; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  ModalExperienceManagerTelemetry **Reserved1; // rbx
  int v12; // eax
  HSTRING_HEADER v14; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h] BYREF

  value = a2.value;
  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
      v5,
      L"Showing experience",
      (ModalExperienceManagerTelemetry *)a2.value);
  }
  if ( !ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
          (ModalWindowExperienceManager *)((char *)this - 120),
          a2) )
  {
    std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v14);
    wil::EnterCriticalSection(&v16, (_RTL_CRITICAL_SECTION *)((char *)this + 216));
    ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(
                        (__int64)this - 120,
                        (const unsigned __int8 *)&value,
                        (__int64 *)&v14);
    v7 = ViewInfoByToken;
    if ( ViewInfoByToken >= 0 )
    {
      Reserved1 = (ModalExperienceManagerTelemetry **)v14.Reserved.Reserved1;
      if ( *((_BYTE *)v14.Reserved.Reserved1 + 81) )
      {
        if ( *((int *)v14.Reserved.Reserved1 + 21) >= 2 )
        {
          if ( *((_DWORD *)v14.Reserved.Reserved1 + 21) != 3 )
          {
            *((_DWORD *)v14.Reserved.Reserved1 + 21) = 3;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
            v12 = ModalWindowExperienceManager::_ShowView(
                    (ModalWindowExperienceManager *)((char *)this - 120),
                    Reserved1);
            v7 = v12;
            if ( v12 >= 0 )
            {
              v7 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1140LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v12);
            }
            goto LABEL_19;
          }
        }
        else
        {
          *((_DWORD *)v14.Reserved.Reserved1 + 21) = 1;
        }
        v7 = 0;
LABEL_15:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
LABEL_19:
        std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v14);
        return v7;
      }
      v7 = -2147418113;
      v9 = 2147549183LL;
      v10 = 1126LL;
    }
    else
    {
      v9 = (unsigned int)ViewInfoByToken;
      v10 = 1125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v9);
    goto LABEL_15;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 42) + 104LL))(*((_QWORD *)this + 42), a2.value);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1119LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
