/*
 * XREFs of ?InternalResumeRT@CPaintWallpaperBitmapTask@@UEAAJXZ @ 0x18001C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPaintWallpaperBitmapTask::InternalResumeRT(CPaintWallpaperBitmapTask *this)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateInstance(
         &CLSID_DesktopWallpaper,
         0LL,
         4u,
         &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc,
         (LPVOID *)SecuritySet) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 192LL))(*(_QWORD *)SecuritySet);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return 0LL;
}
