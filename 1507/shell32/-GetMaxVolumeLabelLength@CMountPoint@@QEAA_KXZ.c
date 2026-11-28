/*
 * XREFs of ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x18024EC6C
 * Callers:
 *     ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x180295FF0 (-GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x180211610 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 */

unsigned __int64 __fastcall CMountPoint::GetMaxVolumeLabelLength(CMountPoint *this)
{
  __int64 v1; // rsi
  unsigned __int64 MaxVolumeLabelLength; // rax
  WCHAR pszStr2[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 11LL;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 160LL))(this, pszStr2, 30LL) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
    if ( !MaxVolumeLabelLength )
      return 11LL;
    return MaxVolumeLabelLength;
  }
  return v1;
}
