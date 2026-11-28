/*
 * XREFs of CreateInstance_CDrivesDefragmentCommand_ @ 0x18035E144
 * Callers:
 *     CDrivesDefragmentCommand_CreateInstance @ 0x180362370 (CDrivesDefragmentCommand_CreateInstance.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18007C1E0 (--0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_CDrivesDefragmentCommand_(__int64 a1, _QWORD *a2)
{
  CExplorerCommandBase *v4; // rbx
  unsigned int v5; // ebx
  CExplorerCommandBase *v7; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CExplorerCommandBase *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    CExplorerCommandBase::CExplorerCommandBase(
      v4,
      &CLSID_DrivesDefragmentCommand,
      37490LL,
      37491LL,
      L"shell32.dll",
      0xA7u,
      0,
      0);
    *(_QWORD *)v4 = &CDrivesDefragmentCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CDrivesDefragmentCommand::`vftable'{for `IExplorerCommand2'};
    *((_WORD *)v4 + 40) = 0;
    v7 = v4;
    ((void (__fastcall *)(CExplorerCommandBase *))*(&CDrivesDefragmentCommand::`vftable'{for `CObjectWithSite'} + 1))(v4);
  }
  else
  {
    v4 = 0LL;
    v7 = 0LL;
  }
  if ( v4 )
    v5 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v4)(v4, a1, a2);
  else
    v5 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return v5;
}
