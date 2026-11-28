/*
 * XREFs of ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x1800C28E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001F394 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x1800F3634 (-DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x18015F100 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18015F5BC (--$WaitForCompletion@PEAU-$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU-$IAsyncO.c)
 *     ?AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ @ 0x18015F864 (-AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 *     ?WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ @ 0x1801603A4 (-WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AutoLaunchIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned __int8 *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  int DoesTargetProfileExist; // eax
  int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  bool v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15 = 0;
  if ( Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist(this) )
    goto LABEL_7;
  DoesTargetProfileExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                             v4,
                             &v15);
  v6 = DoesTargetProfileExist;
  if ( DoesTargetProfileExist >= 0 )
  {
    if ( !v15 )
      return 0LL;
LABEL_7:
    v6 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::WaitForSwitchToDesktop(v4);
    if ( v6 < 0 )
    {
      v7 = 148LL;
      goto LABEL_4;
    }
    v6 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AllowSetForegroundWindow((Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)((char *)this - 152));
    if ( v6 < 0 )
    {
      v7 = 151LL;
      goto LABEL_4;
    }
    v17 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.AssignedAccess.AssignedAccessController",
      0x39u,
      0x38u);
    v9 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(v19, &v17);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v16 = 0LL;
      v10 = *v17;
      v16 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 72))(v17, &v16);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v14 = v16;
        v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(v16);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v14 + 64LL))(v14, a2);
        if ( v6 >= 0 )
        {
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v16);
          v6 = 0;
          goto LABEL_21;
        }
        v12 = (unsigned int)v6;
        v13 = 156LL;
      }
      else
      {
        v12 = (unsigned int)v11;
        v13 = 155LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)v12);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99,
        (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)v9);
    }
LABEL_21:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v17);
    return (unsigned int)v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE9,
    (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesTargetProfileExist);
  v7 = 141LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
