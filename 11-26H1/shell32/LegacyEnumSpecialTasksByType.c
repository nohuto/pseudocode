/*
 * XREFs of LegacyEnumSpecialTasksByType @ 0x18013A050
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x180139EBC (-OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x18035A0D0 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804718B0 (-RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     LegacyEnumTasks @ 0x18013A8A0 (LegacyEnumTasks.c)
 */

__int64 __fastcall LegacyEnumSpecialTasksByType(int a1, void **a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = -2147024809;
  while ( v2 < 8 )
  {
    if ( *((_DWORD *)&unk_1805ED0C0 + 6 * (int)v2) == a1 )
      return (unsigned int)LegacyEnumTasks(
                             *((struct _GUID ***)&unk_1805ED0C0 + 3 * (int)v2 + 1),
                             *((_DWORD *)&unk_1805ED0C0 + 6 * (int)v2 + 4),
                             a2);
    ++v2;
  }
  return v3;
}
