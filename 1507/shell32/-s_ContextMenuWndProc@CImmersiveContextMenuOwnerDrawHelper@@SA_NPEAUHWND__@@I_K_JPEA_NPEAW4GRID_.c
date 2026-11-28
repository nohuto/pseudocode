/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805D4CBC
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802875EC (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805D4B30 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D42A8 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     sub_1805D549C @ 0x1805D549C (sub_1805D549C.c)
 *     sub_1805D5538 @ 0x1805D5538 (sub_1805D5538.c)
 *     sub_1805D5E44 @ 0x1805D5E44 (sub_1805D5E44.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND hWnd,
        int a2,
        HWND a3,
        int a4,
        bool *a5,
        enum GRID_HOW_SELECTED_FLAGS *a6)
{
  bool *v6; // rsi
  int v7; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v10; // rdi
  bool v11; // bl
  int v12; // eax
  UINT v13; // eax
  bool v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  v11 = 0;
  v15 = 0;
  switch ( a2 )
  {
    case 43:
      v12 = sub_1805D5538(hWnd);
      goto LABEL_13;
    case 44:
      GetWindowLongW(hWnd, -20);
      v12 = sub_1805D5E44(hWnd);
LABEL_13:
      v11 = v12 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus((HMENU)a3, hWnd, a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = HIWORD(a4);
      sub_1805D549C(hWnd, a5, &v15);
      v11 = v15;
      break;
  }
  v13 = dword_18071A7C4;
  if ( !dword_18071A7C4 )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_18071A7C4 = v13;
  }
  if ( a2 == v13 )
  {
    if ( v10 )
      *(_DWORD *)v10 = v7;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
