/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14007025C
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x1400024B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_1400024B4.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400392C8 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003B984 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040430 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x14004F97C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     ?isDeviceCTAEnabled@CSession@@QEAA_NXZ @ 0x140054250 (-isDeviceCTAEnabled@CSession@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140087EF0 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 */

void __fastcall CleanupAutoLogonCredentials(RTL_SRWLOCK **a1, int a2, char a3)
{
  unsigned int v5; // esi
  int v6; // r14d
  CSession *v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // r14d
  CMachine *v10; // rcx
  LSTATUS v11; // eax
  NTSTATUS v12; // eax
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  _BYTE v15[8]; // [rsp+50h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-B8h] BYREF
  PVOID PolicyHandle; // [rsp+68h] [rbp-B0h] BYREF
  unsigned int Ptr; // [rsp+70h] [rbp-A8h] BYREF
  int v20; // [rsp+74h] [rbp-A4h] BYREF
  RTL_SRWLOCK *v21; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-98h] BYREF
  __int128 *v23; // [rsp+88h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-48h] BYREF

  hKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  HIDWORD(a1[2][50].Ptr) = 0;
  if ( *((int *)a1 + 13) >= 0 && *((_DWORD *)a1 + 14) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    LODWORD(v21) = 1;
    *((_DWORD *)a1 + 14) = 0;
  }
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    goto LABEL_49;
  }
  wil::srwlock::lock_shared(*a1 + 8, &v21);
  *(_QWORD *)&v26 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*a1, &v26) >= 0 )
  {
    v6 = v26;
    if ( (_QWORD)v26 )
    {
      v26 = 0LL;
      WLGetTSActivityId(&v26);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x800000000000LL) )
      {
        Ptr = (unsigned int)a1[2][11].Ptr;
        v15[0] = v5;
        v20 = a2;
        v22 = 0x1000000LL;
        v23 = &v26;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          Ptr,
          (int)&unk_1400C9EE4,
          v6 + 8,
          (int)&v26,
          (__int64 *)&v23,
          (__int64)&v22,
          (__int64)&v20,
          (__int64)v15,
          (__int64)&Ptr);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
  if ( a2 )
  {
    HIDWORD(a1[2][50].Ptr) = 1;
  }
  else if ( CSession::isDeviceCTAEnabled(v7) )
  {
    v17 = 0;
    v9 = 0;
    if ( SHRegGetDWORD(
           v8,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           (const WCHAR *)L"AutologinAfterRestart",
           &v17) >= 0 )
      v9 = v17;
    if ( v9 != 2 )
    {
      CSession::SetAutoLock(a1[2], 1LL, v5);
      goto LABEL_20;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_21:
        if ( v10 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v10 + 7) & 0x1000) != 0
          && *((_BYTE *)v10 + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)v10 + 2), 0x34u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v9);
        }
        goto LABEL_27;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, 2);
LABEL_20:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
  else
  {
    CSession::SetAutoLock(a1[2], 1LL, v5);
  }
LABEL_27:
  v11 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x2001Fu,
          &hKey);
  if ( !v11 )
  {
    RegDeleteValueW(hKey, L"AutoAdminLogon");
    RegDeleteValueW(hKey, L"DefaultUserName");
    RegDeleteValueW(hKey, L"DefaultDomainName");
    RegDeleteValueW(hKey, L"AutoLogonCount");
    v12 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
    if ( v12 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 55;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
      v12 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
      if ( (int)(v12 + 0x80000000) < 0 || v12 == -1073741772 )
      {
        RegDeleteValueW(hKey, L"ForceAutoLockOnLogon");
        goto LABEL_49;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 54;
    }
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v12);
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v11);
  }
LABEL_49:
  RegCloseKey(hKey);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
