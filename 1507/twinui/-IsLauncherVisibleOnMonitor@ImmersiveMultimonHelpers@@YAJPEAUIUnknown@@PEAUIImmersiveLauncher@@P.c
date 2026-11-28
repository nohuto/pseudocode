/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180242AD4
 * Callers:
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DAACC (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x1804C3EA8 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z @ 0x180242A70 (--4-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        IUnknown *punk,
        struct IUnknown *a2,
        struct IImmersiveLauncher *a3,
        bool *a4)
{
  HRESULT v6; // ebx
  void *v7; // rdi
  CMultitaskingViewElementBase *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  void *v12; // [rsp+78h] [rbp+48h] BYREF

  *(_BYTE *)a3 = 0;
  ppvOut = 0LL;
  v6 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=(
      (CImmersiveLauncherWrapper **)&ppvOut,
      (CImmersiveLauncherWrapper *)a2);
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
    v6 = IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           &ppvOut);
  }
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v10);
    if ( v6 >= 0 )
    {
      if ( v10 )
      {
        v7 = ppvOut;
        v9[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
        v6 = (*(__int64 (__fastcall **)(void *, CMultitaskingViewElementBase **))(*(_QWORD *)v7 + 152LL))(v7, v9);
        if ( v6 >= 0 )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          v6 = IUnknown_QueryService(punk, &IID_IImmersiveMonitor, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v12);
          if ( v6 >= 0 )
            *(_BYTE *)a3 = (unsigned int)SHIsSameObject(v9[0], (CMultitaskingViewElementBase *)v12) != 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  return (unsigned int)v6;
}
