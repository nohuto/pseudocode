/*
 * XREFs of ?GetAutoListFlags@CFolderShortcut@@UEAAJPEAK@Z @ 0x18034D3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034FFEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetAutoListFlags(CFolderShortcut *this, unsigned int *a2)
{
  int TargetFolder; // esi
  void *v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v5);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 232LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)TargetFolder;
}
