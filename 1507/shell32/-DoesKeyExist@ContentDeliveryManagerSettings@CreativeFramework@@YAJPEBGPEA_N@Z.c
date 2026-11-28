/*
 * XREFs of ?DoesKeyExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBGPEA_N@Z @ 0x180006EB8
 * Callers:
 *     ?PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEvent@@AEBU_WNF_STATE_NAME@@@Z @ 0x18000660C (-PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEve.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BE820 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::DoesKeyExist(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        unsigned __int16 *a2,
        bool *a3)
{
  HKEY *v4; // rax
  LSTATUS v5; // eax
  unsigned int v6; // ebx
  char v7; // al
  int phkResult; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  hKey = 0LL;
  *(_BYTE *)a2 = 0;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(
                 &hKey,
                 a2,
                 a3);
  v5 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\SuggestedApps",
         0,
         0x20019u,
         v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
  {
    v7 = 1;
    goto LABEL_6;
  }
  if ( v6 == -2147024894 )
  {
    v7 = 0;
LABEL_6:
    *(_BYTE *)a2 = v7;
    v6 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x72,
    (unsigned int)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
    (const char *)v6,
    phkResult);
LABEL_7:
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
