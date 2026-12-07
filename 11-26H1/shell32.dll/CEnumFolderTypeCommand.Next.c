/*
 * XREFs of ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CEnumFolderTypeCommand::Next(
        CEnumFolderTypeCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  int v10; // edi
  CLibraryBaseRibbonCommand *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IExplorerCommand **); // rax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbp
  unsigned int v14; // ecx
  __int64 i; // rbp

  if ( a4 )
  {
    *a4 = 0;
  }
  memset_0(a3, 0, 8LL * a2);
  v8 = *((_DWORD *)this + 2);
  v9 = 0;
  if ( v8 >= 5 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    while ( a2 != v9 && v8 < 5 )
    {
      v11 = (CLibraryBaseRibbonCommand *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11
        && (v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IExplorerCommand **))CLibrarySimpleRibbonCommand::CLibrarySimpleRibbonCommand(
                                                                                          v11,
                                                                                          (unsigned int)(*((_DWORD *)this + 2) + 8)),
            (v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12) != 0LL) )
      {
        v10 = (**v12)(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &a3[v9]);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v13)[2])(v13);
        v14 = v9 + 1;
        if ( v10 < 0 )
        {
          v14 = v9;
        }
        v9 = v14;
      }
      else
      {
        v10 = -2147024882;
      }
      v8 = ++*((_DWORD *)this + 2);
      if ( v10 < 0 )
      {
        for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
        {
          ((void (__fastcall *)(struct IExplorerCommand *))a3[i]->lpVtbl->Release)(a3[i]);
          a3[i] = 0LL;
        }
        if ( a4 )
        {
          *a4 = 0;
        }
        return (unsigned int)v10;
      }
    }
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return (unsigned int)v10;
}
