/*
 * XREFs of sub_1802AA9A0 @ 0x1802AA9A0
 * Callers:
 *     CShowFileExtensionsCommand_CreateInstance @ 0x1802ACF30 (CShowFileExtensionsCommand_CreateInstance.c)
 *     CShowHiddenFilesCommand_CreateInstance @ 0x1802ACF70 (CShowHiddenFilesCommand_CreateInstance.c)
 *     CShowSelectionCheckboxesCommand_CreateInstance @ 0x1802ACFB0 (CShowSelectionCheckboxesCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802AA9A0(int *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rdi
  int v7; // eax
  unsigned int v8; // esi

  *a3 = 0LL;
  v6 = (char *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a1;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 19) = 0;
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CToggleShellSettingCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v6 + 28) = GUID_NULL;
    *((_DWORD *)v6 + 20) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
    v8 = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
