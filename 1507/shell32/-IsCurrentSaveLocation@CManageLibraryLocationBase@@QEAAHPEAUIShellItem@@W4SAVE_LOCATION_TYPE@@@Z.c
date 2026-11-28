/*
 * XREFs of ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x1804CDFB8
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804CF0B4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804D12F0 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CManageLibraryLocationBase::IsCurrentSaveLocation(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v4; // rsi
  int v6; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( a3 )
    v4 = *(_QWORD *)(a1 + 376);
  else
    v4 = *(_QWORD *)(a1 + 368);
  if ( v4
    && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v4, 0x10000000LL, &v6) >= 0
    && !v6 )
  {
    return 1;
  }
  return v3;
}
