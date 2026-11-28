/*
 * XREFs of LegacyEnumTasks @ 0x18013A8A0
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180139E0C (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x18013A050 (LegacyEnumSpecialTasksByType.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013A0F0 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     SHELL32_LegacyEnumTasks @ 0x18035A0E0 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x18013A6E0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x18013A950 (-InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z.c)
 *     ??0?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@QEAA@XZ @ 0x18013A9FC (--0-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@QEAA@XZ.c)
 */

__int64 __fastcall LegacyEnumTasks(const struct _GUID *const *a1, unsigned int a2, void **ppv)
{
  HRESULT inited; // edi
  CEnumUITasks *v7; // rax
  CEnumUITasks *v8; // rbx

  *ppv = 0LL;
  inited = -2147024882;
  v7 = (CEnumUITasks *)operator new(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    CEnumAny<IEnumUICommand,IUICommand *>::CEnumAny<IEnumUICommand,IUICommand *>(v7);
    *(_QWORD *)v8 = &CEnumUITasks::`vftable';
    inited = CEnumUITasks::InitTasks(v8, a1, a2);
    if ( inited >= 0 )
      inited = QISearch(v8, &`CEnumUITasks::QueryInterface'::`2'::qit, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  return (unsigned int)inited;
}
