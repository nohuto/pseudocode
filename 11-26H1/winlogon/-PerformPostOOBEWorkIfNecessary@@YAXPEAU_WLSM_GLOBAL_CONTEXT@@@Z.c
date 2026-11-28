/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140087A28
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140015570 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140011570 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140039900 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     RegExists @ 0x14003B608 (RegExists.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x140043F54 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ @ 0x140051BC8 (-EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ.c)
 *     ?SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ @ 0x140051C7C (-SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007D74C (-WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$PublishWNFOOBECompleteState@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x1400857F0 (--$PublishWNFOOBECompleteState@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x140085E60 (--$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ @ 0x140086824 (-ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAX_N@Z @ 0x14008750C (-InitializeDeviceEncryption@CSession@@QEAAX_N@Z.c)
 *     ?InitializeDeviceEncryption@WinlogonProvider@@SAXXZ @ 0x1400876B0 (-InitializeDeviceEncryption@WinlogonProvider@@SAXXZ.c)
 *     ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x1400877FC (-IsOOBEWnfPublishedExternally@@YA_NXZ.c)
 *     ?NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ @ 0x140087938 (-NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ.c)
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x140088268 (-StopOobeLoggingElevatedOperations@@YAXXZ.c)
 *     RegGetDword @ 0x1400A400C (RegGetDword.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  CSession *v6; // rcx
  unsigned int v7; // r9d
  HKEY v8; // rcx
  __int64 v9; // r9
  char v10[4]; // [rsp+30h] [rbp-30h] BYREF
  NTSTATUS Buffer; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  GUID v14; // [rsp+48h] [rbp-18h] BYREF

  WinlogonProvider::EnterPerformPostOOBEWorkIfNecessaryFunction();
  v3 = *((_QWORD *)a1 + 4);
  if ( v3 )
  {
    if ( !wil::is_default_system_managed_account(*(LPCWCH *)(v3 + 88), v2)
      && (!RegExists(HKEY_LOCAL_MACHINE, (const WCHAR *)L"System\\Setup\\Status", L"AuditBoot")
       || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status"))
      && !RegExists(HKEY_LOCAL_MACHINE, (const WCHAR *)L"System\\Setup\\Status\\AuditBootVolatile", 0LL) )
    {
      WinlogonProvider::NotDefaultUserOrAuditModeSoCheckIfOOBEComplete();
      v10[0] = 0;
      v12 = 0;
      wil::wnf_query_nothrow<int>(v4, v10, &v12, v5);
      if ( !v12 )
      {
        WinlogonProvider::InitializeDeviceEncryption();
        CSession::InitializeDeviceEncryption(v6);
        Buffer = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          (const WCHAR *)L"ContinueOobeInEnduserSession",
          v7,
          &Buffer);
        if ( (!Buffer || !WillUserRunOobeEnduserSession(a1)) && !IsOOBEWnfPublishedExternally(v8) )
        {
          StopOobeLoggingElevatedOperations();
          Buffer = 1;
          Buffer = RtlPublishWnfStateData(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
          v14 = 0LL;
          WLGetTSActivityId(&v14);
          if ( (unsigned int)dword_1400DD740 > 5 && tlgKeywordOn((__int64)&dword_1400DD740, 0x800000000000LL) )
          {
            v13 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
              (__int64)&dword_1400DD740,
              byte_1400CAA9B,
              &v14,
              v9,
              (__int64)&v13);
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
