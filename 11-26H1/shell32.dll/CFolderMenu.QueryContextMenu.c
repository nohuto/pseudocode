/*
 * XREFs of ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFolderMenu::QueryContextMenu(
        CFolderMenu *this,
        HMENU a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // r14d
  int Selection; // eax
  struct IShellFolder *v10; // rdx
  struct IEnumExplorerCommand *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 result; // rax
  unsigned int v15; // [rsp+50h] [rbp-58h] BYREF
  struct IShellItemArray *v16; // [rsp+58h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-48h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_SubCommandMenu_Enumerate_Start, a3, 1u, &v17);
  }
  v15 = a4;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 24) = a4;
  v16 = 0LL;
  Selection = CFolderMenu::_GetSelection((CFolderMenu *)((char *)this - 16), &v16);
  if ( (int)(Selection + 0x80000000) < 0 || Selection == -2147023728 )
  {
    v10 = (struct IShellFolder *)*((_QWORD *)this + 6);
    if ( v10 )
    {
      CFolderMenu::_ComposeMenuFromCommandFolder(
        (IUnknown *)this - 2,
        v10,
        v16,
        a2,
        v6,
        a5,
        a4,
        &v15,
        *((_DWORD *)this + 22));
    }
    else
    {
      v11 = (struct IEnumExplorerCommand *)*((_QWORD *)this + 16);
      if ( v11 )
      {
        CFolderMenu::_ComposeMenuFromEnumCommand((IUnknown **)this - 2, v11, v16, a2, v6, a5, a4, &v15);
      }
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)&v16);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v12, &Shell32_SubCommandMenu_Enumerate_Stop, v13, 1u, &v17);
  }
  result = v15 - a4;
  *((_DWORD *)this + 25) = result;
  return result;
}
