/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LegacyEnumTasks
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, IUnknown *punk)
{
  unsigned int v4; // ecx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, punk);
  v4 = 0;
  ppv = 0LL;
  while ( v4 < 8 )
  {
    if ( *((_DWORD *)&unk_1805ED0C0 + 6 * (int)v4) == 7 )
    {
      if ( (int)LegacyEnumTasks(
                  *((const struct _GUID *const **)&unk_1805ED0C0 + 3 * (int)v4 + 1),
                  *((_DWORD *)&unk_1805ED0C0 + 6 * (int)v4 + 4),
                  &ppv) >= 0 )
      {
        CCommandFolder::_AppendLegacyCommands(this, (struct IEnumUICommand *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      break;
    }
    ++v4;
  }
  CCommandFolder::_AppendRightSideCommands(this, punk);
  return 0LL;
}
