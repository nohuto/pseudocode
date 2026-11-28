/*
 * XREFs of ?Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAUIGridModelModify@@PEAUILauncherTileItemDataFactory@@PEAUITileView@@PEAUILauncherTileVerbProvider@@PEAUILiveTileDataProvider@@W4GRID_PRESENTATION_MODE@@K@Z @ 0x1802B04A4
 * Callers:
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z @ 0x1800BA3FC (--4-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEAAAEAV012@PEAUIXamlLauncherState@@@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z @ 0x180130198 (--4-$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ @ 0x1801345C4 (-InternalRelease@-$ComPtr@UIGridModelModify@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridPresentationMode::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        CGridModelModify *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        int a11)
{
  CGridModelModify *v14; // rsi
  __int64 v15; // rsi
  CLauncherSettings *v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rsi
  bool v19; // al
  CTileModel *v21; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IAppIDMap>::operator=((__int64 *)(a1 + 8), a2);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)(a1 + 16), a3);
  if ( *(_QWORD *)(a1 + 24) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v21 = *(CTileModel **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a4;
    Microsoft::WRL::ComPtr<ITileModel>::InternalRelease(&v21);
  }
  v14 = a5;
  if ( *(CGridModelModify **)(a1 + 32) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(CGridModelModify *))(*(_QWORD *)a5 + 8LL))(a5);
    a5 = *(CGridModelModify **)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v14;
    Microsoft::WRL::ComPtr<IGridModelModify>::InternalRelease(&a5);
  }
  v15 = a6;
  if ( *(_QWORD *)(a1 + 40) != a6 )
  {
    if ( a6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
    a5 = *(CGridModelModify **)(a1 + 40);
    *(_QWORD *)(a1 + 40) = v15;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(a1 + 48), a7);
  Microsoft::WRL::ComPtr<IXamlLauncherState>::operator=((__int64 *)(a1 + 56), a8);
  v18 = a9;
  if ( *(_QWORD *)(a1 + 64) != a9 )
  {
    if ( a9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
    a5 = *(CGridModelModify **)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  }
  if ( g_launcherSettings )
    v19 = CLauncherSettings::GetBool(v16, (const WCHAR *)L"LauncherGridControl_HasPreviouslyRun", 0, v17) == 0;
  else
    v19 = 0;
  *(_BYTE *)(a1 + 5) = v19;
  if ( v19 && g_launcherSettings )
    SHRegSetBOOLW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
      L"LauncherGridControl_HasPreviouslyRun",
      1);
  return CGridPresentationMode::SetMode(a1, a10, 0LL, 0LL, a11);
}
