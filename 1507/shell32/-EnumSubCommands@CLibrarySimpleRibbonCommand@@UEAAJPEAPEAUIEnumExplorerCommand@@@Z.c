/*
 * XREFs of ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804C6A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumLibraryLocationsCommand@@QEAA@PEAUIShellItem@@_N@Z @ 0x1804C6740 (--0CEnumLibraryLocationsCommand@@QEAA@PEAUIShellItem@@_N@Z.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::EnumSubCommands(
        CLibrarySimpleRibbonCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v3; // eax
  CEnumLibraryLocationsCommand *v5; // rax
  CEnumLibraryLocationsCommand *v6; // rdi
  CEnumLibraryLocationsCommand *v7; // rax
  CEnumLibraryLocationsCommand *v8; // rax
  unsigned int v9; // esi

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 4);
  if ( v3 < 4 )
    return (unsigned int)-2147467263;
  if ( v3 <= 5 )
  {
    v8 = (CEnumLibraryLocationsCommand *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v8 )
      return (unsigned int)-2147024882;
    v6 = CEnumLibraryLocationsCommand::CEnumLibraryLocationsCommand(
           v8,
           *((struct IShellItem **)this + 3),
           *((_DWORD *)this + 4) == 4);
  }
  else
  {
    if ( v3 != 6 )
    {
      if ( v3 == 7 )
      {
        v5 = (CEnumLibraryLocationsCommand *)operator new(
                                               (DirectUI *)0x18,
                                               (const struct std::nothrow_t *)&std::nothrow);
        v6 = v5;
        if ( v5 )
        {
          *((_DWORD *)v5 + 2) = 0;
          *((_DWORD *)v5 + 3) = 1;
          *(_QWORD *)v5 = &CEnumLibrariesCommand::`vftable';
          *((_QWORD *)v5 + 2) = 0LL;
          goto LABEL_11;
        }
        return (unsigned int)-2147024882;
      }
      return (unsigned int)-2147467263;
    }
    v7 = (CEnumLibraryLocationsCommand *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &CEnumFolderTypeCommand::`vftable';
  }
LABEL_11:
  if ( !v6 )
    return (unsigned int)-2147024882;
  v9 = (**(__int64 (__fastcall ***)(CEnumLibraryLocationsCommand *, GUID *, struct IEnumExplorerCommand **))v6)(
         v6,
         &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         a2);
  (*(void (__fastcall **)(CEnumLibraryLocationsCommand *))(*(_QWORD *)v6 + 16LL))(v6);
  return v9;
}
