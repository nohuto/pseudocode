/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  HSTRING_HEADER v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
  {
    v14 = 0LL;
    wil::AcquireSRWLockExclusive(&v13, this + 11);
    HostedApplicationExperienceManager::GetContextForId((__int64)&this[-15], &v11, a2);
    if ( std::operator==<InputGlobalToolHandler>(&v11) )
    {
      v6 = -2147023728;
      v7 = 751LL;
    }
    else
    {
      v8 = *((_QWORD *)v11.Reserved.Reserved1 + 6);
      if ( v8 )
      {
        v14 = *((_QWORD *)v11.Reserved.Reserved1 + 6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v11);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
        v9 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IInspectable **))(*(_QWORD *)v8 + 24LL))(
               v8,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            756LL,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)v9);
        }
        goto LABEL_11;
      }
      v6 = -2147418113;
      v7 = 752LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v6);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v11);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
LABEL_11:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v14);
    return v6;
  }
  v6 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    743LL,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80004003LL);
  return v6;
}
