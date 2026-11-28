/*
 * XREFs of ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18007C424
 * Callers:
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18001F078 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800F5B38 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??$CreateInstance@UIImmersiveLauncher@@@CAgileObjectContainer@@SAJPEAUIImmersiveLauncher@@PEAPEAV0@@Z @ 0x180128754 (--$CreateInstance@UIImmersiveLauncher@@@CAgileObjectContainer@@SAJPEAUIImmersiveLauncher@@PEAPEA.c)
 *     ??$CreateInstance@UIScenarioAndEventListener@@@CAgileObjectContainer@@SAJPEAUIScenarioAndEventListener@@PEAPEAV0@@Z @ 0x18012A894 (--$CreateInstance@UIScenarioAndEventListener@@@CAgileObjectContainer@@SAJPEAUIScenarioAndEventLi.c)
 *     ??$CreateInstance@UIBindCtx@@@CAgileObjectContainer@@SAJPEAUIBindCtx@@PEAPEAV0@@Z @ 0x18040F21C (--$CreateInstance@UIBindCtx@@@CAgileObjectContainer@@SAJPEAUIBindCtx@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0@@Z @ 0x18040F384 (--$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0.c)
 *     ??$CreateInstance@UIPopupBase@@@CAgileObjectContainer@@SAJPEAUIPopupBase@@PEAPEAV0@@Z @ 0x18046AD2C (--$CreateInstance@UIPopupBase@@@CAgileObjectContainer@@SAJPEAUIPopupBase@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1805A01E4 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1805A031C (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1805A8AE0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18007C49C (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GlobalInterfaceTable::Marshal(struct IUnknown *a1, const struct _GUID *a2, unsigned int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, const struct _GUID *, unsigned int *))GlobalInterfaceTable::s_pGlobalInterfaceTable->RegisterInterfaceInGlobal)(
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a1,
             a2,
             a3);
  return result;
}
