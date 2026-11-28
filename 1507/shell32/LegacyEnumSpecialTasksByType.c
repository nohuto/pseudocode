/*
 * XREFs of LegacyEnumSpecialTasksByType @ 0x1801113C0
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1801129CC (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180112B38 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x18028E430 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     ?_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18039402C (-_OnGetWebViewTasks@CPublishedItemsFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18042EC38 (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     LegacyEnumTasks @ 0x1801114A0 (LegacyEnumTasks.c)
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  unsigned int v4; // r10d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_18064DCF0;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( (unsigned __int64)v2 >= 8 )
      return v4;
  }
  return (unsigned int)LegacyEnumTasks(
                         *((struct _GUID ***)&unk_18064DCF0 + 3 * v2 + 1),
                         *((_DWORD *)&unk_18064DCF0 + 6 * v2 + 4),
                         a2);
}
