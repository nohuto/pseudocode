/*
 * XREFs of ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CManageLibraryLocationBase::IsCurrentSaveLocation(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  if ( a3 )
  {
    v4 = *(_QWORD *)(a1 + 376);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 368);
  }
  return v4
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v4, 0x10000000LL, &v6) >= 0
      && !v6;
}
