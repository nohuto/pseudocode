/*
 * XREFs of ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50
 * Callers:
 *     ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C (-_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295D40 (-_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C (-_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414 (-_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?CreateGroupElementList@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802CDA10 (-CreateGroupElementList@CTileView@@UEAAJPEAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectU.c)
 *     ?RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@@Z @ 0x1802D1730 (-RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@.c)
 *     ?AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x180300960 (-AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z.c)
 *     ?_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ @ 0x18041DCC8 (-_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ.c)
 *     ?CommitLocationTitle@CNavigationBar@@UEAAJXZ @ 0x180440F40 (-CommitLocationTitle@CNavigationBar@@UEAAJXZ.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1804607D4 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1805A7C70 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805A8068 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805A84C4 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805A87C8 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Destroy@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x18028DCF8 (-Destroy@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 */

__int64 __fastcall DirectUI::DynamicArray<DirectUI::Element *,0>::Create(unsigned int a1, char a2, DirectUI **a3)
{
  DirectUI *v4; // rbp
  DirectUI *v7; // rax
  DirectUI *v8; // rdi
  int v9; // ebx

  v4 = 0LL;
  v7 = (DirectUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x18);
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
           (__int64)v7,
           a1,
           a2);
    if ( v9 >= 0 )
    {
      v4 = v8;
      v9 = 0;
    }
    else
    {
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Destroy(v8);
    }
    if ( v9 >= 0 )
    {
      *a3 = v4;
      return (unsigned int)v9;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  *a3 = 0LL;
  return (unsigned int)v9;
}
