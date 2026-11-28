/*
 * XREFs of ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804CE404
 * Callers:
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804CF42C (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804CFEF8 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D0FA0 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804CF0B4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z @ 0x1804D072C (-_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATI.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804D7BE8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804D7C3C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x1804D889C (-s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@I.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnSetDefaultSaveItem(_DWORD *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v8; // rax
  int Instance; // edi
  unsigned int v10; // eax
  HWND v11; // rax
  __int64 v12; // rax
  CManageLibraryTaskBase *v14; // [rsp+30h] [rbp-258h]
  WCHAR v15[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
  Instance = CCheckSaveLocationTask::s_CreateInstance(v8, a2, a3);
  if ( Instance >= 0 )
  {
    v10 = CManageLibraryTaskBase::RunTask(v14);
    Instance = v10;
    if ( a4
      && (int)(v10 + 0x80000000) >= 0
      && v10 != -2147023673
      && (int)CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(0x80000000LL, a2, a3, v10, v15) >= 0 )
    {
      v11 = (HWND)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 128LL))(a1);
      ShellMessageBoxW(g_hinst, v11, v15, (LPCWSTR)0x8772, 0x30u);
    }
    CManageLibraryTaskBase::Release(v14);
    if ( Instance >= 0 )
    {
      Instance = CManageLibraryLocationBase::_ChangeDefaultSave(a1, a2, a3, 0LL);
      if ( Instance >= 0 )
      {
        v12 = *(_QWORD *)a1;
        a1[10] = 1;
        (*(void (__fastcall **)(_DWORD *))(v12 + 48))(a1);
      }
    }
  }
  return (unsigned int)Instance;
}
