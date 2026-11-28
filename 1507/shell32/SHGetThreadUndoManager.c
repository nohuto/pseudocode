/*
 * XREFs of SHGetThreadUndoManager @ 0x180016370
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18001622C (-CanDo@@YAHH@Z.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x180254218 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x18028E590 (SHELL32_SHGetThreadUndoManager.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x180379A18 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180379C30 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18045827C (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateThreadUndoManager @ 0x180016430 (SHCreateThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x1800B0B90 (SHCreateLocalServer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetThreadUndoManager(void **ppv)
{
  int v2; // esi
  void *Value; // rax

  *ppv = 0LL;
  v2 = -2147467259;
  if ( g_tlsUndoManager != -1 )
  {
    Value = TlsGetValue(g_tlsUndoManager);
    if ( Value )
    {
      return (unsigned int)QISearch(
                             Value,
                             &`CUndoManager::QueryInterface'::`2'::qit,
                             &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                             ppv);
    }
    else
    {
      v2 = SHCreateLocalServer(&CLSID_DesktopUndoManager);
      if ( v2 >= 0 )
      {
        v2 = SHCreateThreadUndoManager(ppv, 0LL);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
    }
  }
  return (unsigned int)v2;
}
