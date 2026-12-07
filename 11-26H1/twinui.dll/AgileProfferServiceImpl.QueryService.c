/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@std@@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@0@V10@V10@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v8; // rsi
  __int64 *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // rdi
  _QWORD *v16; // rax
  int v17; // ebx
  const char *v18; // r9
  __int64 v19; // [rsp+20h] [rbp-48h]
  int v20; // [rsp+20h] [rbp-48h]
  _OWORD v21[3]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v24; // [rsp+78h] [rbp+10h] BYREF
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = this + 5;
  AcquireSRWLockShared(this + 5);
  v9 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)&this[2],
         &v24);
  v10 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
          &this[2].Ptr,
          &v25,
          *v9);
  v21[0] = *a2;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem>>>,_lambda_5d5a78e1fbb25947650712cb16af9083_>(
    &v23,
    (_QWORD *)*v10,
    v11,
    v21,
    v19);
  v12 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)&this[2],
          &v24);
  v13 = v23;
  if ( v23 == *v12 )
  {
    if ( v8 )
    {
      ReleaseSRWLockShared(v8);
    }
    return 2147500033LL;
  }
  else
  {
    try
    {
      v15 = *(_QWORD *)(v23 + 24);
      v23 = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      }
      ++*(_DWORD *)(v13 + 32);
      if ( v8 )
      {
        ReleaseSRWLockShared(v8);
      }
      v16 = wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(&v24, &v23);
      v17 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v16 + 24LL))(
              *v16,
              a2,
              a3,
              a4);
      if ( v24 )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v24 + 16LL))(v24, *v24);
      }
      if ( (unsigned int)(v17 + 2147467263) > 1 )
      {
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            74LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
            (const char *)(unsigned int)v17,
            v20);
        }
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        result = 0LL;
      }
      else
      {
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v23);
        result = (unsigned int)v17;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x4D,
                             (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                             v18);
    }
  }
  return result;
}
