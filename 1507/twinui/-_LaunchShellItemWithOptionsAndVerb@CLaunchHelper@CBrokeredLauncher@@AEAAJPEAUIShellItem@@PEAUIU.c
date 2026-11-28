/*
 * XREFs of ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800218B8
 * Callers:
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1800219E4 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x180021A28 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801E7314 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801E8DB8 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x18001F490 (-_CreateRoundTrippableShellItemArrayFromShellItem@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIShell.c)
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180023FA0 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800243CC (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x18052B8A8 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
        IUnknown **this,
        struct IShellItem *a2,
        struct IUnknown *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int v10; // ebx
  struct IShellItemArray *v12; // [rsp+30h] [rbp-D0h] BYREF
  HWND phwnd[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR *v15; // [rsp+60h] [rbp-A0h]
  CHAR pszDst[64]; // [rsp+B8h] [rbp-48h] BYREF
  struct IShellItemArray *v17; // [rsp+F8h] [rbp-8h]

  phwnd[1] = (HWND)-2LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  v10 = CBrokeredLauncher::CLaunchHelper::_CreateRoundTrippableShellItemArrayFromShellItem(a2, &v12);
  if ( v10 >= 0 )
  {
    phwnd[0] = 0LL;
    IUnknown_GetWindow(this[1], phwnd);
    v17 = v12;
    ((void (__fastcall *)(struct IShellItemArray *))v12->lpVtbl->AddRef)(v12);
    CExecuteItem::_InitMembers((CExecuteItem *)v14);
    v10 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
            v14,
            16LL,
            *((unsigned int *)this + 15),
            *this,
            phwnd[0],
            a3);
    if ( v10 >= 0 )
    {
      if ( a4 )
      {
        SHUnicodeToAnsi(a4, pszDst, 64);
        v15 = pszDst;
      }
      if ( a5 )
        CExecuteItem::SetAssociationOverride((CExecuteItem *)v14, a6 != 0LL ? 10240 : 2048, a5);
      v10 = CExecuteItem::Execute((CExecuteItem *)v14);
    }
    CExecuteItem::~CExecuteItem((CExecuteItem *)v14);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return (unsigned int)v10;
}
