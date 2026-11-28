/*
 * XREFs of CreateInstance_CViewRemotePrintersCommand_ @ 0x1802FB5F8
 * Callers:
 *     CViewRemotePrintersCommand_CreateInstance @ 0x18030CED0 (CViewRemotePrintersCommand_CreateInstance.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18007C1E0 (--0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_CViewRemotePrintersCommand_(__int64 a1, _QWORD *a2)
{
  CExplorerCommandBase *v4; // rax
  CExplorerCommandBase *v5; // rbx
  unsigned int v6; // ebx
  CExplorerCommandBase *v8; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CExplorerCommandBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    CExplorerCommandBase::CExplorerCommandBase(v4, &GUID_NULL, 0LL, 0LL, 0LL, 0, 0, 0);
    *(_QWORD *)v5 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &CViewRemotePrintersCommand::`vftable'{for `IExplorerCommand2'};
    v8 = v5;
    ((void (__fastcall *)(CExplorerCommandBase *))*(&CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'}
                                                  + 1))(v5);
  }
  else
  {
    v5 = 0LL;
    v8 = 0LL;
  }
  if ( v5 )
    v6 = (**(__int64 (__fastcall ***)(CExplorerCommandBase *, __int64, _QWORD *))v5)(v5, a1, a2);
  else
    v6 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return v6;
}
