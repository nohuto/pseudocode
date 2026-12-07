/*
 * XREFs of ?IsKeyboardFilterServiceRunning@KeyboardHosting@@YA_NXZ
 * Callers:
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 */

bool __fastcall KeyboardHosting::IsKeyboardFilterServiceRunning(KeyboardHosting *this)
{
  SC_HANDLE v1; // rax
  bool v2; // bl
  SC_HANDLE v4; // rax
  DWORD pcbBytesNeeded; // [rsp+30h] [rbp-50h] BYREF
  SC_HANDLE v6; // [rsp+38h] [rbp-48h] BYREF
  SC_HANDLE v7; // [rsp+40h] [rbp-40h] BYREF
  BYTE Buffer[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-18h]

  v1 = OpenSCManagerW(0LL, 0LL, 4u);
  v2 = 0;
  v6 = v1;
  if ( v1 )
  {
    v4 = OpenServiceW(v1, L"MsKeyboardFilter", 4u);
    v7 = v4;
    if ( v4 )
    {
      pcbBytesNeeded = 0;
      v10 = 0;
      *(_OWORD *)Buffer = 0LL;
      v9 = 0LL;
      if ( QueryServiceStatusEx(v4, SC_STATUS_PROCESS_INFO, Buffer, 0x24u, &pcbBytesNeeded) )
      {
        v2 = *(_DWORD *)&Buffer[4] == 4;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v7);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v6);
    return v2;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v6);
    return 0;
  }
}
