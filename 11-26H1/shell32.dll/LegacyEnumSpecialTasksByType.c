/*
 * XREFs of LegacyEnumSpecialTasksByType
 * Callers:
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AEAAJKPEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z
 *     SHELL32_LegacyEnumSpecialTasksByType
 * Callees:
 *     LegacyEnumTasks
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
    {
      return (unsigned int)LegacyEnumTasks(
                             *((const struct _GUID *const **)&unk_1805ED0C0 + 3 * (int)v2 + 1),
                             *((_DWORD *)&unk_1805ED0C0 + 6 * (int)v2 + 4),
                             a2);
    }
    ++v2;
  }
  return v3;
}
