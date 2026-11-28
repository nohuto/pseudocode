/*
 * XREFs of ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800107EC
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x180010D88 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 * Callees:
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x18000FDAC (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180010480 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180011020 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_jd @ 0x18042A178 (Template_jd.c)
 */

__int64 __fastcall CSyncIntegrationManager::_LoadProvidersFromRegistry(CSyncIntegrationManager *this)
{
  int v2; // ebx
  signed __int32 Value; // eax
  LSTATUS v4; // eax
  DWORD v5; // edi
  LSTATUS v6; // eax
  bool v7; // zf
  __int64 v8; // rcx
  HKEY v9; // rcx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SyncIntegration_Manager_LoadProviders);
  v2 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != _InterlockedCompareExchange((volatile signed __int32 *)this + 12, Value, Value) )
  {
    hKey = 0LL;
    v4 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &hKey);
    v2 = v4;
    if ( v4 > 0 )
      v2 = (unsigned __int16)v4 | 0x80070000;
    if ( v2 >= 0 )
    {
      memset(v14, 0, sizeof(v14));
      v5 = 0;
      do
      {
        cchName = 260;
        v6 = RegEnumKeyExW(hKey, v5, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v2 = v6;
        if ( v6 > 0 )
          v2 = (unsigned __int16)v6 | 0x80070000;
        v7 = v2 == 0;
        if ( v2 >= 0 )
        {
          if ( CLSIDFromString(Name, &pclsid) < 0 )
            goto LABEL_16;
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
          v2 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &ppv);
          if ( v2 < 0
            || (v2 = CSyncIntegrationManager::_CreateSyncStatusProvider(
                       v8,
                       v14,
                       &pclsid,
                       (struct ISyncStatusProvider *)ppv),
                v2 < 0) )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
              Template_jd(v8, &Shell32_SyncIntegration_SyncStatusProvider_InitializeFail, &pclsid, (unsigned int)v2);
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&ppv);
          if ( v2 < 0 )
LABEL_16:
            v2 = 0;
          ++v5;
          v7 = v2 == 0;
        }
      }
      while ( v7 );
      if ( v2 == -2147024637 )
      {
        v2 = CSyncIntegrationManager::_CommitProviderList(this, (__int64)v14);
        if ( v2 >= 0 && !v5 )
          v2 = -2147024637;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(v14);
    }
    v9 = hKey;
    hKey = 0LL;
    if ( v9 )
      RegCloseKey(v9);
  }
  return (unsigned int)v2;
}
