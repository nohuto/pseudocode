/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180139E0C
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800C6040 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013A0F0 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18013A41C (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumTasks @ 0x18013A8A0 (LegacyEnumTasks.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18022DC00 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
                  *((struct _GUID ***)&unk_1805ED0C0 + 3 * (int)v4 + 1),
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
