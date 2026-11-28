/*
 * XREFs of ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802F33B4
 * Callers:
 *     Create_IEnumUICommandFromDefArray @ 0x1802F38E0 (Create_IEnumUICommandFromDefArray.c)
 *     ?GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FFE0 (-GetCommands@CUsersLibrariesCommandProvider@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18017E180 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC01C (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateEnumExplorerCommandFromDefArray(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  void **ppv; // r14
  struct IUnknown **v6; // rsi
  void *v11; // rcx
  int IEnumUICommandWithArray; // edi
  int v13; // eax
  __int64 v14; // rbx
  int ExplorerCommandFromDef; // eax
  __int64 i; // rbx
  struct IUnknown *v17; // rcx
  void *v19; // [rsp+40h] [rbp-58h] BYREF

  ppv = a5;
  v6 = 0LL;
  v19 = 0LL;
  *a5 = 0LL;
  a5 = 0LL;
  IEnumUICommandWithArray = ULongLongMult(a3, 8uLL, (unsigned __int64 *)&a5);
  if ( IEnumUICommandWithArray >= 0 )
  {
    v13 = CTLocalAllocPolicy::Alloc(v11, 64, (SIZE_T)a5, &v19);
    v6 = (struct IUnknown **)v19;
    IEnumUICommandWithArray = v13;
  }
  if ( IEnumUICommandWithArray >= 0 )
  {
    v14 = 0LL;
    while ( (unsigned int)v14 < a3 )
    {
      ExplorerCommandFromDef = CreateExplorerCommandFromDef(
                                 a1,
                                 (const struct UICOMMAND_DEF *)((char *)a2 + 96 * v14),
                                 &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                 (void **)&v6[v14]);
      v14 = (unsigned int)(v14 + 1);
      IEnumUICommandWithArray = ExplorerCommandFromDef;
      if ( ExplorerCommandFromDef < 0 )
        goto LABEL_9;
    }
    IEnumUICommandWithArray = Create_IEnumUICommandWithArray(a1, 0LL, 0, v6, a3, a4, ppv);
LABEL_9:
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      v17 = v6[i];
      if ( v17 )
        ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
    }
    LocalFree(v6);
  }
  return (unsigned int)IEnumUICommandWithArray;
}
