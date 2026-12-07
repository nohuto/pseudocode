/*
 * XREFs of CreateInstance_CViewOptionsCommand_
 * Callers:
 *     CViewOptionsCommand_CreateInstance
 * Callees:
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateInstance_CViewOptionsCommand_(__int64 a1, _QWORD *a2)
{
  CExplorerCommandBase *v4; // rbx
  unsigned int v5; // ebx
  CExplorerCommandBase *v7; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CExplorerCommandBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    CExplorerCommandBase::CExplorerCommandBase(
      v4,
      &CLSID_ViewOptionsCommand,
      31448LL,
      31449LL,
      L"shell32.dll",
      0x112u,
      0,
      0);
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CViewOptionsCommand::`vftable'{for `IExplorerCommand2'};
    v7 = v4;
    ((void (__fastcall *)(CExplorerCommandBase *))*(&CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'}
                                                  + 1))(v4);
  }
  else
  {
    v4 = 0LL;
    v7 = 0LL;
  }
  if ( v4 )
  {
    v5 = (**(__int64 (__fastcall ***)(CExplorerCommandBase *, __int64, _QWORD *))v4)(v4, a1, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return v5;
}
