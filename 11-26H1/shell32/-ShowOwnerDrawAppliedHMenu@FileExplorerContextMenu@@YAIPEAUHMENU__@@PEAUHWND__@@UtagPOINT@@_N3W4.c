/*
 * XREFs of ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x180214110
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1800ABFB8 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1800AC79C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ??1?$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@QEAA@XZ @ 0x180228F3C (--1-$CSimplePointerArray@UContextMenuRenderingData@@VCTContainer_PolicyNewMem@@V-$CSimpleArraySt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
        HMENU a1,
        HWND a2,
        __int64 a3,
        char a4,
        char a5,
        char a6)
{
  int v6; // edx
  unsigned int v7; // ebx
  HWND v8; // r8
  int x[2]; // [rsp+40h] [rbp-39h] BYREF
  char *v11; // [rsp+48h] [rbp-31h]
  HMENU *p_hMenu; // [rsp+50h] [rbp-29h]
  HWND *p_hWnd; // [rsp+58h] [rbp-21h]
  unsigned int *v14; // [rsp+60h] [rbp-19h]
  char v15; // [rsp+68h] [rbp-11h]
  HWND hWnd; // [rsp+70h] [rbp-9h] BYREF
  HMENU hMenu; // [rsp+78h] [rbp-1h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+7h] BYREF
  _QWORD hData[4]; // [rsp+88h] [rbp+Fh] BYREF
  char v20; // [rsp+E8h] [rbp+6Fh] BYREF

  v20 = a4;
  hMenu = a1;
  hWnd = a2;
  *(_QWORD *)x = a3;
  v18 = SetPreferredAppMode(a5 != 0);
  memset(hData, 0, sizeof(hData));
  if ( v20 )
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hMenu, hWnd, (HWND)x, 0, hData);
  v11 = &v20;
  p_hMenu = &hMenu;
  p_hWnd = &hWnd;
  v14 = &v18;
  v15 = 1;
  v6 = 0;
  if ( (a6 & 6) != 0 )
    v6 = GetSystemMetrics(40) != 0 ? 8 : 0;
  v7 = TrackPopupMenu(hMenu, v6 | 0x102, x[0], x[1], 0, hWnd, 0LL);
  if ( v20 )
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(hMenu, (HMENU)hWnd, v8);
  SetPreferredAppMode(v18);
  CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>::~CSimplePointerArray<ContextMenuRenderingData,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *>>(hData);
  return v7;
}
