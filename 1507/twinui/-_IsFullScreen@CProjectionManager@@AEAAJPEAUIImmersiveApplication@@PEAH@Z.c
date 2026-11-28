/*
 * XREFs of ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18044955C
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804496EC (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449C08 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x1804492D0 (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 */

__int64 __fastcall CProjectionManager::_IsFullScreen(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        int *a3)
{
  CProjectionManager *v5; // rcx
  int FullScreenManager; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IFullScreenManager *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v5, a2, &v11);
  v7 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v8 = 1619LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)FullScreenManager);
    goto LABEL_6;
  }
  FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, int *))(*(_QWORD *)v11 + 64LL))(
                        v11,
                        a2,
                        a3);
  v7 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v8 = 1620LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v7;
}
