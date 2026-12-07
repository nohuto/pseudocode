/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ??$PublishWNFOOBECompleteState@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ
 *     ?ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ
 *     ?InitializeDeviceEncryption@CSession@@QEAAX_N@Z
 *     ?InitializeDeviceEncryption@WinlogonProvider@@SAXXZ
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ
 *     ?NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     RegExists
 *     RegGetDword
 *     WLGetTSActivityId
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r9
  CSession *v7; // rcx
  unsigned int v8; // r9d
  HKEY v9; // rcx
  __int64 v10; // r9
  char v11[4]; // [rsp+30h] [rbp-30h] BYREF
  NTSTATUS Buffer; // [rsp+34h] [rbp-2Ch] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  GUID v15; // [rsp+48h] [rbp-18h] BYREF

  WinlogonProvider::EnterPerformPostOOBEWorkIfNecessaryFunction();
  v3 = *((_QWORD *)a1 + 4);
  if ( v3 )
  {
    if ( !wil::is_default_system_managed_account(*(LPCWCH *)(v3 + 88), v2)
      && (!RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", L"AuditBoot")
       || !(unsigned int)RegGetDword(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", v4))
      && !RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0LL) )
    {
      WinlogonProvider::NotDefaultUserOrAuditModeSoCheckIfOOBEComplete();
      v11[0] = 0;
      v13 = 0;
      wil::wnf_query_nothrow<int>(v5, v11, &v13, v6);
      if ( !v13 )
      {
        WinlogonProvider::InitializeDeviceEncryption();
        CSession::InitializeDeviceEncryption(v7);
        Buffer = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"ContinueOobeInEnduserSession",
          v8,
          &Buffer);
        if ( (!Buffer || !WillUserRunOobeEnduserSession(a1)) && !IsOOBEWnfPublishedExternally(v9) )
        {
          StopOobeLoggingElevatedOperations();
          Buffer = STATUS_WAIT_1;
          Buffer = RtlPublishWnfStateData(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
          v15 = 0LL;
          WLGetTSActivityId(&v15);
          if ( (unsigned int)dword_1400DD740 > 5 && tlgKeywordOn((__int64)&dword_1400DD740, 0x800000000000LL) )
          {
            v14 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)&dword_1400DD740,
              byte_1400CAA9B,
              &v15,
              v10,
              (__int64)&v14);
          }
          WinlogonProvider::PublishWNFOOBECompleteState<long &>(&Buffer);
          WinlogonProvider::ExitPerformPostOOBEWorkIfNecessaryFunction();
        }
      }
    }
  }
  else
  {
    WinlogonProvider::SkipPostOOBEWorkBecauseUserIsAbsent();
  }
}
