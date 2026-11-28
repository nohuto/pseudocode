/*
 * XREFs of ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008610 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E560 (-BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@CViewFramework@@AEAAJXZ @ 0x18027C354 (-_Initialize@CViewFramework@@AEAAJXZ.c)
 *     ?_ShowError@CAppInstallHelper@@AEAAJJ@Z @ 0x180285464 (-_ShowError@CAppInstallHelper@@AEAAJJ@Z.c)
 *     ?ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z @ 0x18028C770 (-ShowSettingsUI@CStartMenuApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowHelpUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291820 (-ShowHelpUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291920 (-ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?ShowSettingsUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291A40 (-ShowSettingsUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z.c)
 *     ?_InitializeHostedControls@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293518 (-_InitializeHostedControls@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?GetControl@CPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804149C0 (-GetControl@CPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetControl@CBasketActionBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430E30 (-GetControl@CBasketActionBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804BBB20 (-CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x1804CE7DC (-AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@.c)
 *     ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804D49B0 (-GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CLauncherSettingsUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180452360 (-CLauncherSettingsUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall FindObjectInListAndCallCreator(
        const struct tagLOCAL_OBJECT_ENTRY *a1,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // r11d
  unsigned int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax

  *a4 = 0LL;
  v4 = 0;
  v6 = -2147155984;
  if ( CLauncherSettingsUI_CreateInstance )
  {
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_QWORD **)((char *)&off_1805F3900 + v8);
      v10 = *(_QWORD *)&a2->Data1 - *v9;
      if ( *(_QWORD *)&a2->Data1 == *v9 )
        v10 = *(_QWORD *)a2->Data4 - v9[1];
      if ( !v10 )
        break;
      ++v7;
      ++v4;
      v8 = 16 * v7;
      if ( !*((_QWORD *)&off_1805F3900 + 2 * v7 + 1) )
        return v6;
    }
    return (unsigned int)(*(&funcs_1804BBBB2 + 2 * v4))(a3, a4);
  }
  return v6;
}
