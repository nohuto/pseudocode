/*
 * XREFs of ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x180499D54
 * Callers:
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18049A3E0 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 * Callees:
 *     UnMarshalFromGIT @ 0x1800A4408 (UnMarshalFromGIT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ @ 0x18049A094 (-_GetKeyState@CSendToMenu@@AEAAKXZ.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CSendToMenu::_DoDragDrop(__int64 a1, HWND a2, IUnknown *a3, __int64 a4, unsigned int a5)
{
  CSendToMenu *v8; // rcx
  int v9; // esi
  unsigned int KeyState; // ebx
  int v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  v9 = UnMarshalFromGIT(*(_DWORD *)(a1 + 60), (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &v13);
  if ( a5 )
    Fire_ExplorerTelemetryFromSiteWithDataObject(*(_QWORD *)(a1 + 8), a5);
  if ( v9 >= 0 )
  {
    KeyState = CSendToMenu::_GetKeyState(v8);
    if ( KeyState == 1 )
    {
      KeyState = 9;
      v12 = 1;
      DataObj_SetBlob(v13, (unsigned __int16)word_1807125AC, &v12, 4LL);
    }
    *(_QWORD *)(a1 + 72) = a2;
    IUnknown_SetSite(a3, (IUnknown *)a1);
    v9 = SHSimulateDrop(a3, v13, KeyState, 0LL, 0LL);
    IUnknown_SetSite(a3, 0LL);
    if ( v9 == 1 )
      ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x766A, (LPCWSTR)0x7665, 0x30u);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v9;
}
