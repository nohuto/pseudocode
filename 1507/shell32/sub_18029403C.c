/*
 * XREFs of sub_18029403C @ 0x18029403C
 * Callers:
 *     CDrivesDefragmentCommand_CreateInstance @ 0x180297D80 (CDrivesDefragmentCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18029403C(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rdi
  unsigned int v6; // esi

  *a2 = 0LL;
  v4 = (char *)operator new((DirectUI *)0x260, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 6) = 0;
    *((_QWORD *)v4 + 7) = L"shell32.dll";
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CDrivesDefragmentCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v4 + 28) = CLSID_DrivesDefragmentCommand;
    *((_DWORD *)v4 + 11) = 37490;
    *((_DWORD *)v4 + 12) = 37491;
    *((_QWORD *)v4 + 8) = 167LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_WORD *)v4 + 40) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
