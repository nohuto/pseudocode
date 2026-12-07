/*
 * XREFs of CreateInstanceWithParam_CToggleShellSettingCommand_int_
 * Callers:
 *     CShowFileExtensionsCommand_CreateInstance
 *     CShowHiddenFilesCommand_CreateInstance
 *     CShowSelectionCheckboxesCommand_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParam_CToggleShellSettingCommand_int_(__int64 a1, __int64 a2, _QWORD *a3)
{
  CObjectWithSite *v5; // rax
  CObjectWithSite *v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  unsigned int v9; // edi

  *a3 = 0LL;
  v5 = (CObjectWithSite *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5);
    *(_DWORD *)(v7 + 24) = 0;
    *(GUID *)(v7 + 28) = GUID_NULL;
    *(_QWORD *)(v7 + 44) = 0LL;
    *(_QWORD *)(v7 + 56) = 0LL;
    *(_QWORD *)(v7 + 64) = 0LL;
    *(_QWORD *)(v7 + 72) = 0LL;
    *(_QWORD *)v7 = &CToggleShellSettingCommand::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v7 + 16) = &CToggleShellSettingCommand::`vftable'{for `IExplorerCommand2'};
    *(_DWORD *)(v7 + 80) = v8;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v9 = (**(__int64 (__fastcall ***)(CObjectWithSite *, __int64, _QWORD *))v6)(v6, a2, a3);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v9;
}
