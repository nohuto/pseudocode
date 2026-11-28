/*
 * XREFs of ?GetPaneState@CFolderShortcut@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18034E100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034FFEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetPaneState(CFolderShortcut *this, const struct _GUID *a2, unsigned int *a3)
{
  int TargetFolder; // esi
  void *v7; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(
                   (CFolderShortcut *)((char *)this - 120),
                   &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                   &v7);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, const struct _GUID *, unsigned int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a2,
                     a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFolder;
}
