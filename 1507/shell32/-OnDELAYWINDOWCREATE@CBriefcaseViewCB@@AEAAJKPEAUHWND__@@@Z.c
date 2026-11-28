/*
 * XREFs of ?OnDELAYWINDOWCREATE@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802C8F04
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802C97B0 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnDELAYWINDOWCREATE(CFSFolder **this, __int64 a2, HWND a3)
{
  struct ICachedPrivateProfile *v5; // [rsp+30h] [rbp-99h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-89h] BYREF
  PROPVARIANT pvar; // [rsp+E0h] [rbp+17h] BYREF

  if ( (int)CFSFolder::_GetDesktopIni(this[11], &v5) >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const char *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(
           v5,
           L".ShellClassInfo",
           L"RunWizard",
           0LL,
           11,
           &pvar) >= 0
      && pvar.iVal == -1 )
    {
      pvar.iVal = 0;
      (*(void (__fastcall **)(struct ICachedPrivateProfile *, const char *, const wchar_t *, _QWORD, PROPVARIANT *))(*(_QWORD *)v5 + 72LL))(
        v5,
        L".ShellClassInfo",
        L"RunWizard",
        0LL,
        &pvar);
      memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.cbSize = 160;
      pTaskConfig.hwndParent = a3;
      pTaskConfig.pszWindowTitle = (PCWSTR)6489;
      pTaskConfig.pszMainInstruction = (PCWSTR)6490;
      pTaskConfig.pszContent = (PCWSTR)6491;
      pTaskConfig.dwCommonButtons = 32;
      TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
