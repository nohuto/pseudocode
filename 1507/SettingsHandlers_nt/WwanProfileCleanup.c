/*
 * XREFs of WwanProfileCleanup @ 0x180226F54
 * Callers:
 *     ??1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180078690 (--1CAccessPointListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800825DC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z @ 0x180223E2C (-GetDefaultProfileName@CMbnApiUtil@@QEAAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180224328 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     WwanProfileLoadXml @ 0x1802270A8 (WwanProfileLoadXml.c)
 * Callees:
 *     <none>
 */

void __fastcall WwanProfileCleanup(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *(_DWORD *)(a1 + 4456) )
  {
    v2 = *(void **)(a1 + 4464);
    if ( v2 )
      operator delete(v2);
    *(_DWORD *)(a1 + 4456) = 0;
    *(_QWORD *)(a1 + 4464) = 0LL;
  }
  v3 = *(void **)(a1 + 4480);
  if ( v3 )
  {
    operator delete(v3);
    *(_QWORD *)(a1 + 4480) = 0LL;
  }
}
