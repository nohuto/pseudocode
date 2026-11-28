/*
 * XREFs of ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z @ 0x18021F1B4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0 (--$_Assign@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 */

void __fastcall FileActionMetadata::SetActionName(FileActionMetadata *this, const unsigned __int16 *a2)
{
  char *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 48;
  try
  {
    std::wstring::_Assign<unsigned short>(v2, L"FileLaunched");
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x135,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
      v3);
  }
}
