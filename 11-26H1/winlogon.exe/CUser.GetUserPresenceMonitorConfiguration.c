/*
 * XREFs of ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     WPP_SF_d
 *     WPP_SF_I
 *     WPP_SF_Il
 */

void __fastcall CUser::GetUserPresenceMonitorConfiguration(CUser *this, unsigned __int64 *a2, int *a3)
{
  LSTATUS v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  BOOL v9; // r9d
  CMachine *v10; // rcx
  LPBYTE lpData; // [rsp+20h] [rbp-40h]
  BYTE Data[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+40h] [rbp-20h] BYREF
  HKEY v15; // [rsp+48h] [rbp-18h] BYREF
  char v16; // [rsp+50h] [rbp-10h]
  DWORD cbData; // [rsp+80h] [rbp+20h] BYREF
  int v18; // [rsp+84h] [rbp+24h]
  DWORD Type; // [rsp+98h] [rbp+38h] BYREF

  v18 = HIDWORD(this);
  hKey = 0LL;
  p_hKey = &hKey;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  v15 = 0LL;
  v16 = 1;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\NaAuth", 0, 0x20019u, &v15);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( !v5 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Initial", 0LL, &Type, Data, &cbData) && Type == 4 )
    {
      *a2 = (unsigned int)(1000 * *(_DWORD *)Data);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, v6);
      }
    }
    if ( *a2 > 0xDBBA0 )
    {
      *a2 = 900000LL;
    }
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Increment", 0LL, &Type, Data, &cbData) && Type == 4 )
    {
      v9 = *(_DWORD *)Data != 0;
      *a3 = v9;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      {
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_19:
        if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        {
          LODWORD(lpData) = *a3;
          WPP_SF_Il(*((_QWORD *)v10 + 2), v7, v8, *a2, lpData);
        }
        goto LABEL_23;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC6u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        v9);
    }
    v10 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
}
