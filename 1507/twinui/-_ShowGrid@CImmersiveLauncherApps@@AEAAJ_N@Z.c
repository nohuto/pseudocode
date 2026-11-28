/*
 * XREFs of ?_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x18029555C
 * Callers:
 *     ?OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028F4C0 (-OnControlUIReady@CImmersiveLauncherApps@@UEAAXW4IMMERSIVELAUNCHERCONTROL@@W4IMMERSIVELAUNCHERSC.c)
 *     ?OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802903B0 (-OnScenarioStopped@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180291C30 (-ShowWithSearchQuery@CImmersiveLauncherApps@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244 (-_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_ShowGrid(CImmersiveLauncherApps *this, char a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rcx
  int v5; // eax
  int v6; // edi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::Element *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = (_QWORD *)((char *)this + 568);
  v9 = 0LL;
  if ( *v3 )
  {
    v5 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v3, &v9);
    v2 = v9;
    v6 = v5;
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v2 + 104LL))(v2, &v10);
    if ( v6 >= 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v10);
      DUI_SetGadgetOpacity(DisplayNode, -(a2 != 0));
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v9);
  return (unsigned int)v6;
}
