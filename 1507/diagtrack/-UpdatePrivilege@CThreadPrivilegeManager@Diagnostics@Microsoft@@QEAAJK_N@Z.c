/*
 * XREFs of ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003BC84 (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180068A78 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180095DCC (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProces.c)
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
        Microsoft::Diagnostics::CThreadPrivilegeManager *this)
{
  HANDLE *v1; // rdi
  const char *v3; // r9
  __int64 v4; // rdx
  HANDLE CurrentThread; // rax
  HANDLE v7; // rcx
  DWORD LastError; // eax
  _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (HANDLE *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
  {
    if ( !*((_BYTE *)this + 16) )
    {
      if ( !ImpersonateSelf(SecurityImpersonation) )
      {
        v4 = 55LL;
        return wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)v4,
                 (__int64)"base\\diagnosis\\diagtrack\\common\\threadprivilegemanager.cpp",
                 v3);
      }
      *((_BYTE *)this + 16) = 1;
    }
    CurrentThread = GetCurrentThread();
    if ( !OpenThreadToken(CurrentThread, 0x20u, 0, v1) )
    {
      v4 = 63LL;
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)v4,
               (__int64)"base\\diagnosis\\diagtrack\\common\\threadprivilegemanager.cpp",
               v3);
    }
  }
  v7 = *v1;
  NewState.Privileges[0].Luid = (LUID)20LL;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Attributes = 2;
  AdjustTokenPrivileges(v7, 0, &NewState, 0x10u, 0LL, 0LL);
  LastError = GetLastError();
  if ( LastError )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             88LL,
             (__int64)"base\\diagnosis\\diagtrack\\common\\threadprivilegemanager.cpp",
             (const char *)LastError);
  else
    return 0LL;
}
