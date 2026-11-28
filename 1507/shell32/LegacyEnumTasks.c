/*
 * XREFs of LegacyEnumTasks @ 0x1801114A0
 * Callers:
 *     LegacyEnumSpecialTasksByType @ 0x1801113C0 (LegacyEnumSpecialTasksByType.c)
 *     SHELL32_LegacyEnumTasks @ 0x18028E440 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801125B0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x180113560 (-InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z.c)
 */

__int64 __fastcall LegacyEnumTasks(const struct _GUID *const *a1, unsigned int a2, void **ppv)
{
  HRESULT inited; // edi
  CEnumUITasks *v7; // rax
  CEnumUITasks *v8; // rbx

  *ppv = 0LL;
  inited = -2147024882;
  v7 = (CEnumUITasks *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CEnumUITasks::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    inited = CEnumUITasks::InitTasks(v8, a1, a2);
    if ( inited >= 0 )
      inited = QISearch(v8, &`CEnumUITasks::QueryInterface'::`2'::qit, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  return (unsigned int)inited;
}
