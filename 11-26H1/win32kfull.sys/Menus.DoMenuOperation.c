/*
 * XREFs of ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callers:
 *     NtUserDoMenuOperation
 * Callees:
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     Menus::CreateMenu
 *     Menus::DeleteItem
 *     Menus::InsertItem
 *     Menus::SetItem
 *     Menus::SetItemLayout
 *     Menus::SetItemState
 *     Menus::SetMenuData
 *     Menus::SetMenuLayout
 *     Menus::SetMenuWindow
 *     Menus::SetWindowMenu
 *     Menus::SetWindowSysMenu
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall Menus::DoMenuOperation(struct tagDOMENUOP *a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 Menu; // rax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  __int64 v17; // r8
  char v18; // di
  char v19; // si
  int v20; // ebx
  __int64 UserSessionState; // rax

  v3 = *((_DWORD *)a1 + 1);
  if ( v3 > 7 )
  {
    v12 = v3 - 8;
    if ( !v12 )
    {
      return Menus::SetItemLayout(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4, a3);
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      return Menus::InsertItem(*((_QWORD *)a1 + 1), *((_DWORD *)a1 + 4), (__int64)a1 + 16);
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      return Menus::DeleteItem(
               *((_QWORD *)a1 + 1),
               *((_DWORD *)a1 + 4),
               *((unsigned int *)a1 + 5),
               *((_DWORD *)a1 + 6) != 0);
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      return Menus::SetWindowSysMenu(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    }
    if ( v15 == 1 )
    {
      return Menus::SetWindowMenu(*((void **)a1 + 1), *((_QWORD *)a1 + 2));
    }
  }
  else
  {
    if ( v3 == 7 )
    {
      return Menus::SetItemState(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4, a3);
    }
    v5 = v3 - 1;
    if ( !v5 )
    {
      Menu = Menus::CreateMenu(*((_DWORD *)a1 + 4) != 0);
      *((_QWORD *)a1 + 1) = Menu;
      return Menu != 0;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return Menus::DestroyMenu(*((void **)a1 + 1), *((_DWORD *)a1 + 4) != 0);
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return Menus::SetMenuData(*((_QWORD *)a1 + 1), (__int64)a1 + 16);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return Menus::SetMenuWindow(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      return Menus::SetMenuLayout(*((_QWORD *)a1 + 1), (int *)a1 + 4, a3);
    }
    if ( v9 == 1 )
    {
      return Menus::SetItem(*((_QWORD *)a1 + 1), *((_DWORD *)a1 + 4), (__int64)a1 + 16);
    }
  }
  UserSetLastError(87);
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v20 = *((_DWORD *)a1 + 1);
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v16, v17);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(UserSessionState + 70528),
      3u,
      0xEu,
      0x2Bu,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      v20);
  }
  return 0;
}
