/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140012340
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiRequestCredentials @ 0x14000FF04 (WluiRequestCredentials.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1400265EC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140036190 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003D108 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x140041020 (-FixGroupMembership@@YAKXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x14004D8B4 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400516EC (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x1400517B8 (-WaitForBootshRunOnceComplete@@YAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x140052A78 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140058FC4 (IsMinCredGetLogonTypePresent.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140064CB0 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ??$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140096384 (--$WluiRequestCredentials@AEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProv.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x14009680C (-FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400970B8 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x140099D70 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

unsigned int __fastcall RequestCredentials(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        int a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v7; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int result; // eax
  void *v15; // rax
  const void **v16; // rdx
  _LUID v17; // r13
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // r12d
  char *v23; // rax
  _LUID *v24; // rbx
  unsigned __int16 v25; // ax
  int LowPart_high; // r15d
  unsigned __int16 *v27; // rdx
  int v28; // esi
  _LUID v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // esi
  _LUID *v33; // rax
  int SwitchUserCredentials; // eax
  __int64 v35; // rsi
  int v36; // r15d
  __int64 v37; // r8
  void *v38; // rsi
  unsigned int v39; // [rsp+28h] [rbp-D8h]
  unsigned int v40; // [rsp+38h] [rbp-C8h]
  char v41[4]; // [rsp+40h] [rbp-C0h] BYREF
  int RestrictedLogonInfo; // [rsp+44h] [rbp-BCh] BYREF
  void *v43; // [rsp+48h] [rbp-B8h] BYREF
  _LUID SourceLuid; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+58h] [rbp-A8h] BYREF
  void *v46; // [rsp+60h] [rbp-A0h] BYREF
  int v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+70h] [rbp-90h] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v50[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 Src[264]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v52[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v7 = a3;
  v47 = a3;
  *a7 = 0;
  v49 = a2;
  v48 = a3;
  RestrictedLogonInfo = 0;
  if ( (unsigned int)IsNoLogonUIMode(a1) )
  {
    v41[0] = 0;
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v11, v10)
      && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v13, v12)
      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v41)
      && v41[0] )
    {
      v43 = 0LL;
      result = WinStationGetUserCredentials(&v43);
      if ( result )
        return result;
      v15 = WLAlloc(*((unsigned int *)v43 + 2));
      if ( !v15 )
      {
        WinStationFreeUserCredentials(v43);
        return 14;
      }
      v16 = (const void **)v43;
      *(_OWORD *)a5 = *(_OWORD *)v43;
      *((_QWORD *)a5 + 2) = v15;
      memcpy_0(v15, v16[2], *((unsigned int *)v16 + 2));
      WinStationFreeUserCredentials(v43);
      goto LABEL_38;
    }
    memset_0(v52, 0, 0x208uLL);
    v17 = 0LL;
    RestrictedLogonInfo = 0;
    memset_0(v50, 0, 0x208uLL);
    memset_0(Src, 0, 0x208uLL);
    WaitForBootshRunOnceComplete();
    result = FixGroupMembership();
    if ( result )
      return result;
    if ( !FetchAutoLogonCredentials(a1, Src, v18, &RestrictedLogonInfo, v52, v39, v50, v40)
      && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
       || !(unsigned int)MinCredGetLogonCredentials(Src, 260LL, &RestrictedLogonInfo, v52, 260, v50, 260)) )
    {
      return 13;
    }
    v19 = -1LL;
    v20 = -1LL;
    do
      ++v20;
    while ( v52[v20] );
    v21 = -1LL;
    do
      ++v21;
    while ( v50[v21] );
    do
      ++v19;
    while ( Src[v19] );
    v22 = 2 * (v20 + v21 + v19) + 70;
    v23 = (char *)WLAlloc(v22);
    v24 = (_LUID *)v23;
    if ( !v23 )
      return 14;
    v25 = WluipCopyToUnicodeString(Src, (unsigned __int16 *)v23 + 32, (struct _UNICODE_STRING *)(v23 + 24));
    LowPart_high = HIWORD(v24[3].LowPart);
    v24[4] = (_LUID)64LL;
    if ( RestrictedLogonInfo )
    {
      v17 = (_LUID)(unsigned int)(LowPart_high + 64);
      v27 = (unsigned __int16 *)((char *)v24
                               + v25
                               + WluipCopyToUnicodeString(
                                   v52,
                                   (unsigned __int16 *)((char *)&v24[8] + v25),
                                   (struct _UNICODE_STRING *)&v24[1]));
      v28 = LowPart_high + HIWORD(v24[1].LowPart);
    }
    else
    {
      v27 = (unsigned __int16 *)((char *)v24 + v25);
      v24[1].LowPart = 0;
      v28 = LowPart_high;
    }
    v24[2] = v17;
    if ( v50[0] )
    {
      WluipCopyToUnicodeString(v50, v27 + 32, (struct _UNICODE_STRING *)&v24[5]);
      v29 = (_LUID)(unsigned int)(v28 + 64);
    }
    else
    {
      v24[5].LowPart = 0;
      v29 = 0LL;
    }
    v24[6] = v29;
    v24->LowPart = 2;
    *((_DWORD *)a5 + 2) = v22;
LABEL_37:
    *((_QWORD *)a5 + 2) = v24;
LABEL_38:
    if ( a6 )
      *a6 = 0;
    return 0;
  }
  if ( !(unsigned int)CSession::IsBoundToConsole(*((CSession **)a1 + 2))
    && !IsBoundToCacheTerminal()
    && (unsigned int)IsWinStationConnectAndLockDesktopPresent(v31, v30) )
  {
    v45 = 0;
    SourceLuid = 0LL;
    RestrictedLogonInfo = WinStationGetRestrictedLogonInfo(&v45, &SourceLuid);
    v32 = RestrictedLogonInfo;
    if ( RestrictedLogonInfo )
    {
      WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
      return v32;
    }
    if ( v45 )
    {
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 348LL) = 1;
      v33 = (_LUID *)WLAlloc(0x40uLL);
      v24 = v33;
      if ( !v33 )
        return 14;
      v33->LowPart = 84;
      RtlCopyLuid(v33 + 7, &SourceLuid);
      *((_DWORD *)a5 + 2) = 64;
      goto LABEL_37;
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 256LL) )
  {
    SwitchUserCredentials = GetSwitchUserCredentials(a1, a5);
    v35 = *((_QWORD *)a1 + 2);
    v36 = SwitchUserCredentials;
    RestrictedLogonInfo = SwitchUserCredentials;
    if ( *(_QWORD *)(v35 + 272) )
      UHHeapFree(v35 + 272);
    *(_QWORD *)(v35 + 272) = 0LL;
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 280LL) = -1;
    if ( !v36 )
    {
      if ( (*(_BYTE *)a5 & 4) != 0 )
        *(_DWORD *)(*((_QWORD *)a1 + 2) + 416LL) = 1;
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 408LL) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      }
      return 0;
    }
    v7 = v47;
  }
  FixGroupMembership();
  v46 = 0LL;
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, a1);
  v38 = v46;
  v43 = 0LL;
  if ( v46 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&SourceLuid);
    MemoryFree(v38);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&SourceLuid);
  }
  v46 = 0LL;
  v32 = WluiRequestCredentials(a2, v7, v37, 0LL, (__int64)a5, a6, &v46, &v43);
  RecordBlackboxInfo(L"WluiRequestCredentials", 0, a1);
  WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
    &v49,
    &v48,
    &RestrictedLogonInfo);
  if ( !v32 )
    *a7 = 1;
  if ( v46 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( v43 )
  {
    if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( (*(_BYTE *)a5 & 8) == 0 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v43, 0LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v43);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v46);
  return v32;
}
