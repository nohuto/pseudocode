/*
 * XREFs of ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668
 * Callers:
 *     ?Create@?$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DBDC (-Create@-$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C (-_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 *     ??$SafeDestroy@V?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802FCB58 (--$SafeDestroy@V-$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV-$Dynam.c)
 *     ??$s_EnumAdaptor@V_lambda_7641006b147849670bc3a0cc4199ae1e_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7641006b147849670bc3a0cc4199ae1e_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@3@@Z @ 0x1802FCDA8 (--$s_EnumAdaptor@V_lambda_7641006b147849670bc3a0cc4199ae1e_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ?AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x1802FD970 (-AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z.c)
 *     ?Create@?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1802FDF54 (-Create@-$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ?_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ @ 0x18041DCC8 (-_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ.c)
 *     ?DestroyDeep@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180454250 (-DestroyDeep@-$DynamicArrayBase@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@V-$DoubleAllocationPo.c)
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x18045EF18 (--1CEntranceAnimationScheduler@@QEAA@XZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805A7FA4 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805A84C4 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805A87C8 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
        __int64 a1,
        void *a2)
{
  DirectUI *v3; // rcx

  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
  {
    v3 = *(DirectUI **)(a1 + 8);
    if ( v3 )
    {
      DirectUI::HFree(v3, a2);
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_DWORD *)(a1 + 16) = 0;
  }
  *(_DWORD *)a1 &= 0xE0000000;
}
