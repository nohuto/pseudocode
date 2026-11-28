/*
 * XREFs of ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18007C2F8
 * Callers:
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x18001F078 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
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
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x18028BEC8 (-IsStandardProxy@@YA_NPEAUIUnknown@@@Z.c)
 */

CAgileObjectContainer *__fastcall CAgileObjectContainer::CAgileObjectContainer(
        CAgileObjectContainer *this,
        struct IUnknown *a2,
        int a3)
{
  CEdgeUiInput **v3; // rsi
  volatile int *v7; // rdx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  *((_QWORD *)this + 1) = a2;
  v3 = (CEdgeUiInput **)((char *)this + 32);
  *(_DWORD *)this = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = a3;
  *((_QWORD *)this + 4) = 0LL;
  if ( CoGetApartmentType((APTTYPE *)&v9, (APTTYPEQUALIFIER *)&v8) >= 0
    && (!v9 || v9 == 3)
    && g_pfnGetThreadRef
    && v8 != 6
    && IsStandardProxy(a2) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3, v7);
    ((void (__stdcall *)(struct IUnknown **))g_pfnGetThreadRef)((struct IUnknown **)v3);
  }
  return this;
}
