/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180309ACC
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x18030C7E0 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z.c)
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18001090C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180030DA0 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800B0370 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800B2FEC (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180159E20 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1801F37FC (-AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180309D54 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x18030A428 (WPP_SF_dq.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x1803915EC (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1803916EC (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND hWnd, struct _GUID *a3)
{
  signed int ItsCurrentWindowForFlow; // ebx
  HWND v6; // r14
  int v7; // edi
  unsigned int v8; // ebx
  BOOL v9; // ebx
  __int64 v10; // rdx
  int *v11; // r8
  unsigned __int16 **v12; // rdx
  const WCHAR *v13; // rbx
  HWND *v14; // r9
  bool v15; // r9
  __int64 v16; // r8
  bool v18[8]; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  void **p_ProcessHandle; // [rsp+50h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-18h] BYREF
  char v24; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+A8h] [rbp+38h] BYREF
  struct _GUID *v26; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE ProcessHandle; // [rsp+B8h] [rbp+48h] BYREF

  v26 = a3;
  ItsCurrentWindowForFlow = byte_1804E0620 != 0 ? 0x8001010A : 0;
  v6 = hWnd;
  *(_QWORD *)v18 = hWnd;
  if ( byte_1804E0620 )
  {
    OriginateErrorWithResourceString(ItsCurrentWindowForFlow, (HINSTANCE)&_ImageBase, 0xAF2u);
    goto LABEL_22;
  }
  byte_1804E0620 = 1;
  pszStr1 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v7 = 0;
  LODWORD(v26) = 0;
  ProcessHandle = 0LL;
  p_ProcessHandle = &ProcessHandle;
  TokenHandle = 0LL;
  v24 = 1;
  v8 = (unsigned int)CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, &TokenHandle, (void **)a3) >> 31;
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&p_ProcessHandle);
  if ( (unsigned __int8)v8 != 1 )
  {
    v25 = 0LL;
    p_ProcessHandle = (void **)&v25;
    TokenHandle = 0LL;
    v24 = 1;
    v9 = OpenProcessToken(ProcessHandle, 8u, &TokenHandle);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&p_ProcessHandle);
    if ( v9 )
    {
      AppModelPolicy_GetPolicy(v25, v10, (__int64)&v26);
      v7 = (int)v26;
    }
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)&v25);
  }
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&ProcessHandle);
  if ( v7 != 196608
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
        v20 = -1LL,
        v21 = -1LL,
        (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszStr1, v12) >= 0)
    && (v13 = pszStr1, StrCmpCW(pszStr1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
    && StrCmpCW(v13, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
    && (StrCmpCW(v13, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App")
     || StrCmpCW(v13, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!FullTrustApp")) )
  {
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                hWnd,
                                0LL,
                                (bool)v18,
                                v14);
    v6 = *(HWND *)v18;
  }
  else
  {
    LODWORD(v26) = 0;
    ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                hWnd,
                                (HWND)&v26,
                                v11);
    if ( ItsCurrentWindowForFlow >= 0 )
    {
      if ( !(_DWORD)v26 )
      {
        ItsCurrentWindowForFlow = -2147024891;
        goto LABEL_14;
      }
LABEL_19:
      ItsCurrentWindowForFlow = CFlowBase::_BaseStartFlowHelper(this, 0LL, v6, v15, &stru_18044C638);
      goto LABEL_20;
    }
  }
  if ( ItsCurrentWindowForFlow != -2147024891 )
  {
    if ( ItsCurrentWindowForFlow < 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
LABEL_14:
  OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
  byte_1804E0620 = 0;
LABEL_22:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v16, (unsigned int)ItsCurrentWindowForFlow, hWnd);
  }
  return (unsigned int)ItsCurrentWindowForFlow;
}
