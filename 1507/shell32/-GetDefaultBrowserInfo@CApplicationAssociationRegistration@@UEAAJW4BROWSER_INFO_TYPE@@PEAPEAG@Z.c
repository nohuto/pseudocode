/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18008B000
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18002EFA0 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18002F8F4 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ShouldRestoreDefaultBrowserContractRegistration@@YA_NXZ @ 0x18008B52C (-ShouldRestoreDefaultBrowserContractRegistration@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x180257458 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F7C0 (-RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1803D0590 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803D0684 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *a1,
        int a2,
        unsigned __int16 **a3)
{
  int IsTheDefault; // eax
  __int64 v7; // rdx
  CBrowserRegistryCache *v8; // rcx
  int v9; // ebx
  int DefaultBrowserRegisteredAppName; // eax
  int v12; // edi
  __int64 v13; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v14[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  IsTheDefault = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(a1);
  v9 = IsTheDefault;
  if ( IsTheDefault >= 0 )
  {
    if ( a2 )
    {
      v12 = a2 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          goto LABEL_5;
        DefaultBrowserRegisteredAppName = CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v8, a3);
      }
      else
      {
        DefaultBrowserRegisteredAppName = GetDefaultBrowserCommand(a3);
      }
    }
    else
    {
      *a3 = 0LL;
      DefaultBrowserRegisteredAppName = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v14, a3);
    }
    v9 = DefaultBrowserRegisteredAppName;
LABEL_5:
    if ( v9 >= 0 && ShouldRestoreDefaultBrowserContractRegistration() )
    {
      CApplicationAssociationRegistration::RestoreDefaultBrowserContractRegistration(a1);
      SetShouldRestoreDefaultBrowserContractRegistration(0);
    }
    return (unsigned int)v9;
  }
  if ( IsTheDefault == -2147483638 )
  {
    v9 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v8, v7, &pvParam, 0LL, v13, (char **)a3);
    if ( v9 >= 0 )
      return 1;
  }
  return (unsigned int)v9;
}
