/*
 * XREFs of ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC01C
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180163050 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801DFC60 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802F33B4 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 *     SHELL32_SHUICommandFromGUID @ 0x18030D0A0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18017225C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     Create_IEnumUICommandFromDefArray @ 0x1802F38E0 (Create_IEnumUICommandFromDefArray.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateExplorerCommandFromDef(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IEnumUICommand *v4; // r8
  __int64 v6; // rdx
  int IUICommand; // ebx
  struct IEnumUICommand *v11; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v6 = *((_QWORD *)a2 + 10);
  v11 = 0LL;
  if ( v6 )
  {
    IUICommand = Create_IEnumUICommandFromDefArray(a1, v6, *((unsigned int *)a2 + 22), &v11);
    if ( IUICommand < 0 )
      return (unsigned int)IUICommand;
    v4 = v11;
  }
  IUICommand = Create_IUICommandEx(a1, a2, v4, *((_DWORD *)a2 + 18), &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, a4);
  if ( v11 )
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)IUICommand;
}
