/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801B3FAC
 * Callers:
 *     ??1CPilotStateManagerSingleton@DataModel@SystemSettings@@EEAA@XZ @ 0x18000C36C (--1CPilotStateManagerSingleton@DataModel@SystemSettings@@EEAA@XZ.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C428 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCPilotStateManagerSingleton@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x18019C9B0 (--_GCPilotStateManagerSingleton@DataModel@SystemSettings@@EEAAPEAXI@Z.c)
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019DD08 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV?$CCoSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@@Z @ 0x1801A0C5C (-GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV-$CCoSimpleArray@V-$.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A1D14 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2878 (--1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_RetreiveRingsForUser@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1801A3E94 (-_RetreiveRingsForUser@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJAEAV-$CCoSimpleArra.c)
 *     ??1?$CCoSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1801B0CB4 (--1-$CCoSimpleArray@V-$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 *     ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B27D0 (-GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E64A8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801F10CC (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 *     ??_GCExtensionList@@UEAAPEAXI@Z @ 0x1801F9750 (--_GCExtensionList@@UEAAPEAXI@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801FC9B4 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x18025153C (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IFlightingRing>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IFlightingRing>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IFlightingRing>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
