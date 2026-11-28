/*
 * XREFs of ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z @ 0x18024EFE0
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x18043FD20 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_GetLabelFromDesktopINI(CMountPoint *this, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // esi
  int v6; // [rsp+30h] [rbp-28h] BYREF

  v6 = 2 * a3;
  v3 = 0;
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, _QWORD, const unsigned __int16 *, unsigned __int16 *, int *))(*(_QWORD *)this + 88LL))(
         this,
         0LL,
         L"_LabelFromDesktopINI",
         a2,
         &v6) )
  {
    return *a2 != 0;
  }
  return v3;
}
