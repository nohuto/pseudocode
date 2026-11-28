/*
 * XREFs of ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180412380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x1801757B8 (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Invoke(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v5; // edi
  IUnknown *v6; // rdx
  IUnknown *v7; // rbx
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  punk = 0LL;
  v5 = CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
         (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 16),
         a2,
         1u,
         0LL,
         (struct IExplorerCommand **)&punk);
  if ( v5 >= 0 )
  {
    v6 = (IUnknown *)*((_QWORD *)this - 1);
    v7 = punk;
    IUnknown_SetSite(punk, v6);
    v5 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))v7->lpVtbl[2].Release)(v7, a2, 0LL);
    IUnknown_SetSite(v7, 0LL);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  return (unsigned int)v5;
}
