/*
 * XREFs of sub_1802AABD0 @ 0x1802AABD0
 * Callers:
 *     CSortAscendingCommand_CreateInstance @ 0x1802AD020 (CSortAscendingCommand_CreateInstance.c)
 *     CSortDescendingCommand_CreateInstance @ 0x1802AD0A0 (CSortDescendingCommand_CreateInstance.c)
 *     CSortGroupsAscendingCommand_CreateInstance @ 0x1802AD0E0 (CSortGroupsAscendingCommand_CreateInstance.c)
 *     CSortGroupsDescendingCommand_CreateInstance @ 0x1802AD130 (CSortGroupsDescendingCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802AABD0(int *a1, int *a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rdi
  int v9; // edx
  int v10; // eax
  unsigned int v11; // esi

  *a4 = 0LL;
  v8 = (char *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = *a2;
    v10 = *a1;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 6) = 0;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CSortOrderCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v8 + 28) = GUID_NULL;
    *((_DWORD *)v8 + 17) = 512;
    *((_DWORD *)v8 + 20) = v10;
    *((_DWORD *)v8 + 21) = v9;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
    v11 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
