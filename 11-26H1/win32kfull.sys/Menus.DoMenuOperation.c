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

char __fastcall Menus::DoMenuOperation(struct tagDOMENUOP *a1)
{
  int v1; // edx
  int v3; // edx
  __int64 v4; // rdx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 Menu; // rax
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rdx
  char v15; // di
  char v16; // si
  int v17; // ebx
  __int64 UserSessionState; // rax

  v1 = *((_DWORD *)a1 + 1);
  if ( v1 > 7 )
  {
    v10 = v1 - 8;
    if ( !v10 )
    {
      return Menus::SetItemLayout(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      return Menus::InsertItem(*((_QWORD *)a1 + 1), *((unsigned int *)a1 + 4), (__int64)a1 + 16);
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      return Menus::DeleteItem(
               *((_QWORD *)a1 + 1),
               *((unsigned int *)a1 + 4),
               *((_DWORD *)a1 + 5),
               *((_DWORD *)a1 + 6) != 0);
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      return Menus::SetWindowSysMenu(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    }
    if ( v13 == 1 )
    {
      return Menus::SetWindowMenu(*((void **)a1 + 1), *((_QWORD *)a1 + 2));
    }
  }
  else
  {
    if ( v1 == 7 )
    {
      return Menus::SetItemState(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4);
    }
    v3 = v1 - 1;
    if ( !v3 )
    {
      Menu = Menus::CreateMenu(*((_DWORD *)a1 + 4) != 0);
      *((_QWORD *)a1 + 1) = Menu;
      return Menu != 0;
    }
    v4 = (unsigned int)(v3 - 1);
    if ( !(_DWORD)v4 )
    {
      LODWORD(v4) = *((_DWORD *)a1 + 4) != 0;
      return Menus::DestroyMenu(*((void **)a1 + 1), v4);
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return Menus::SetMenuData(*((_QWORD *)a1 + 1), (__int64)a1 + 16);
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return Menus::SetMenuWindow(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return Menus::SetMenuLayout(*((_QWORD *)a1 + 1), (int *)a1 + 4);
    }
    if ( v7 == 1 )
    {
      return Menus::SetItem(*((_QWORD *)a1 + 1), *((unsigned int *)a1 + 4), (__int64)a1 + 16);
    }
  }
  UserSetLastError(87);
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = *((_DWORD *)a1 + 1);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(UserSessionState + 70528),
      3u,
      0xEu,
      0x2Bu,
      (GUID *)&WPP_3b2c53afd8433df35057c16ce7b14d08_Traceguids,
      v17);
  }
  return 0;
}
