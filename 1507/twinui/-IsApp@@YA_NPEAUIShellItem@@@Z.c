/*
 * XREFs of ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180415254 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?OnDetermineCommandBarVisible@CPickerController@@UEAAJXZ @ 0x180415AE0 (-OnDetermineCommandBarVisible@CPickerController@@UEAAJXZ.c)
 *     ?OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ @ 0x180415B30 (-OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ.c)
 *     ?OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416DC0 (-OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnSelectCurrentLocation@CPickerController@@UEAAJXZ @ 0x180417690 (-OnSelectCurrentLocation@CPickerController@@UEAAJXZ.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18041F850 (-_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041FF48 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IsApp(struct IShellItem *a1, volatile int *a2)
{
  char v3; // si
  volatile int *v4; // rdx
  __int64 v5; // rax
  __int64 v7[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  v7[1] = -2LL;
  v3 = 0;
  v7[0] = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(v7, a2);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         v7) >= 0
    && (int)IUnknown_GetClassID(v7[0], v8) >= 0 )
  {
    v5 = v8[0] - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
    if ( v8[0] == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
      v5 = v8[1] - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
    if ( !v5 )
      v3 = 1;
  }
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(v7, v4);
  return v3;
}
