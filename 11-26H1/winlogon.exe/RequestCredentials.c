/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z
 *     ?FixGroupMembership@@YAKXZ
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?IsBoundToCacheTerminal@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?WaitForBootshRunOnceComplete@@YAXXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     IsMinCredGetLogonTypePresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memcpy_0
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 *     WluiRequestCredentials
 *     WPP_SF_
 */

unsigned int __fastcall RequestCredentials(
        CSession **a1,
        int a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v7; // r15d
  unsigned int result; // eax
  void *v11; // rax
  const void **v12; // rdx
  _LUID v13; // r13
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // r12d
  char *v19; // rax
  _LUID *v20; // rbx
  unsigned __int16 v21; // ax
  int LowPart_high; // r15d
  unsigned __int16 *v23; // rdx
  int v24; // esi
  _LUID v25; // rcx
  int v26; // eax
  int v27; // esi
  _LUID *v28; // rax
  int SwitchUserCredentials; // eax
  CSession *v30; // rsi
  int v31; // r15d
  __int64 v32; // r8
  void *v33; // rsi
  unsigned __int16 *v34; // [rsp+20h] [rbp-E0h]
  unsigned int v35; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v36; // [rsp+30h] [rbp-D0h]
  char v37[4]; // [rsp+40h] [rbp-C0h] BYREF
  int RestrictedLogonInfo; // [rsp+44h] [rbp-BCh] BYREF
  void *v39; // [rsp+48h] [rbp-B8h] BYREF
  _LUID SourceLuid; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  void *v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h]
  int v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v46[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 Src[264]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v48[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v7 = a3;
  v43 = a3;
  *a7 = 0;
  v45 = a2;
  v44 = a3;
  RestrictedLogonInfo = 0;
  if ( IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
  {
    v37[0] = 0;
    if ( IsWinStationConnectAndLockDesktopPresent()
      && IsWinStationConnectAndLockDesktopPresent()
      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v37)
      && v37[0] )
    {
      v39 = 0LL;
      result = WinStationGetUserCredentials((__int64)&v39);
      if ( result )
      {
        return result;
      }
      v11 = WLAlloc(*((unsigned int *)v39 + 2));
      if ( !v11 )
      {
        WinStationFreeUserCredentials((__int64)v39);
        return 14;
      }
      v12 = (const void **)v39;
      *(_OWORD *)a5 = *(_OWORD *)v39;
      *((_QWORD *)a5 + 2) = v11;
      memcpy_0(v11, v12[2], *((unsigned int *)v12 + 2));
      WinStationFreeUserCredentials((__int64)v39);
      goto LABEL_38;
    }
    memset_0(v48, 0, 0x208uLL);
    v13 = 0LL;
    RestrictedLogonInfo = 0;
    memset_0(v46, 0, 0x208uLL);
    memset_0(Src, 0, 0x208uLL);
    WaitForBootshRunOnceComplete();
    result = FixGroupMembership();
    if ( result )
    {
      return result;
    }
    if ( !(unsigned int)FetchAutoLogonCredentials(a1, Src, v14, &RestrictedLogonInfo, v48, v35, v46) )
    {
      if ( !IsMinCredGetLogonTypePresent() )
      {
        return 13;
      }
      LODWORD(v36) = 260;
      LODWORD(v34) = 260;
      if ( !(unsigned int)MinCredGetLogonCredentials(
                            (__int64)Src,
                            260LL,
                            (__int64)&RestrictedLogonInfo,
                            (__int64)v48,
                            (__int64)v34,
                            (__int64)v46,
                            (__int64)v36) )
      {
        return 13;
      }
    }
    v15 = -1LL;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v48[v16] );
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v46[v17] );
    do
    {
      ++v15;
    }
    while ( Src[v15] );
    v18 = 2 * (v16 + v17 + v15) + 70;
    v19 = (char *)WLAlloc(v18);
    v20 = (_LUID *)v19;
    if ( !v19 )
    {
      return 14;
    }
    v21 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v19 + 32, (struct _UNICODE_STRING *)(v19 + 24));
    LowPart_high = HIWORD(v20[3].LowPart);
    v20[4] = (_LUID)64LL;
    if ( RestrictedLogonInfo )
    {
      v13 = (_LUID)(unsigned int)(LowPart_high + 64);
      v23 = (unsigned __int16 *)((char *)v20
                               + v21
                               + (unsigned __int16)WluipCopyToUnicodeString(
                                                     v48,
                                                     (unsigned __int16 *)((char *)&v20[8] + v21),
                                                     (struct _UNICODE_STRING *)&v20[1]));
      v24 = LowPart_high + HIWORD(v20[1].LowPart);
    }
    else
    {
      v23 = (unsigned __int16 *)((char *)v20 + v21);
      v20[1].LowPart = 0;
      v24 = LowPart_high;
    }
    v20[2] = v13;
    if ( v46[0] )
    {
      WluipCopyToUnicodeString(v46, v23 + 32, (struct _UNICODE_STRING *)&v20[5]);
      v25 = (_LUID)(unsigned int)(v24 + 64);
    }
    else
    {
      v20[5].LowPart = 0;
      v25 = 0LL;
    }
    v20[6] = v25;
    v20->LowPart = 2;
    *((_DWORD *)a5 + 2) = v18;
LABEL_37:
    *((_QWORD *)a5 + 2) = v20;
LABEL_38:
    if ( a6 )
    {
      *a6 = 0;
    }
    return 0;
  }
  if ( !CSession::IsBoundToConsole(a1[2]) && !IsBoundToCacheTerminal() )
  {
    LOBYTE(v26) = IsWinStationConnectAndLockDesktopPresent();
    if ( v26 )
    {
      v41 = 0;
      SourceLuid = 0LL;
      RestrictedLogonInfo = WinStationGetRestrictedLogonInfo((__int64)&v41, (__int64)&SourceLuid);
      v27 = RestrictedLogonInfo;
      if ( RestrictedLogonInfo )
      {
        WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
        return v27;
      }
      if ( v41 )
      {
        *((_DWORD *)a1[2] + 87) = 1;
        v28 = (_LUID *)WLAlloc(0x40uLL);
        v20 = v28;
        if ( !v28 )
        {
          return 14;
        }
        v28->LowPart = 84;
        RtlCopyLuid(v28 + 7, &SourceLuid);
        *((_DWORD *)a5 + 2) = 64;
        goto LABEL_37;
      }
    }
  }
  if ( *((_DWORD *)a1[2] + 64) )
  {
    SwitchUserCredentials = GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)a1, a5);
    v30 = a1[2];
    v31 = SwitchUserCredentials;
    RestrictedLogonInfo = SwitchUserCredentials;
    if ( *((_QWORD *)v30 + 34) )
    {
      UHHeapFree((void **)v30 + 34);
    }
    *((_QWORD *)v30 + 34) = 0LL;
    *((_DWORD *)a1[2] + 70) = -1;
    if ( !v31 )
    {
      if ( (*(_BYTE *)a5 & 4) != 0 )
      {
        *((_DWORD *)a1[2] + 104) = 1;
      }
      *((_DWORD *)a1[2] + 102) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      }
      return 0;
    }
    v7 = v43;
  }
  FixGroupMembership();
  v42 = 0LL;
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  v33 = v42;
  v39 = 0LL;
  if ( v42 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&SourceLuid);
    MemoryFree(v33);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&SourceLuid);
  }
  v42 = 0LL;
  v27 = WluiRequestCredentials(a2, v7, v32, 0LL, (__int64)a5, a6, &v42, &v39);
  RecordBlackboxInfo(L"WluiRequestCredentials", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
  WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
    &v45,
    &v44,
    &RestrictedLogonInfo);
  if ( !v27 )
  {
    *a7 = 1;
  }
  if ( v42 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( v39 )
  {
    if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( (*(_BYTE *)a5 & 8) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CGlobalStore::SetCredentialContext((__int64)*a1, v39, 0);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v39);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
  return v27;
}
