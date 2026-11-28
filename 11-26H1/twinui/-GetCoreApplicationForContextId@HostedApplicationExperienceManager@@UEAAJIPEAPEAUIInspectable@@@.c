/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18014AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18014AAB4 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        RTL_SRWLOCK *this,
        __int64 a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
  {
    v13 = 0LL;
    wil::AcquireSRWLockExclusive(&v12, this + 11);
    HostedApplicationExperienceManager::GetContextForId((__int64)&this[-15], v10);
    if ( std::operator==<InputGlobalToolHandler>(v10) )
    {
      v5 = -2147023728;
      v6 = 751LL;
    }
    else
    {
      v7 = *(_QWORD *)(v10[0] + 48LL);
      if ( v7 )
      {
        v13 = *(_QWORD *)(v10[0] + 48LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v10);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
        v8 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v7 + 24LL))(
               v7,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
        v5 = v8;
        if ( v8 >= 0 )
          v5 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F4,
            (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v8);
        goto LABEL_11;
      }
      v5 = -2147418113;
      v6 = 752LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v5);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v10);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
LABEL_11:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v13);
    return v5;
  }
  v5 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E7,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80004003LL);
  return v5;
}
