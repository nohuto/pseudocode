/*
 * XREFs of ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x180295FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x18024EC6C (-GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetVolumeLabel(
        CFileSystemDriveProps *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4,
        unsigned int *a5)
{
  int v7; // r13d
  WCHAR pszStr1[12]; // [rsp+20h] [rbp-68h] BYREF

  v7 = 0;
  if ( !a2
    || !a3
    || (*a2 = 0,
        v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 2) + 120LL))(
               *((_QWORD *)this + 2),
               a2,
               a3),
        v7 >= 0) )
  {
    if ( a4 )
    {
      *a4 = 1;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 360LL))(*((_QWORD *)this + 2))
        || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 392LL))(*((_QWORD *)this + 2))
        && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 424LL))(*((_QWORD *)this + 2)) )
      {
        *a4 = 0;
      }
      if ( !*a4
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 392LL))(*((_QWORD *)this + 2))
        && (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 2) + 160LL))(
             *((_QWORD *)this + 2),
             pszStr1,
             10LL)
        && StrCmpICW(pszStr1, L"CDFS") )
      {
        *a4 = 1;
      }
    }
    if ( a5 )
      *a5 = CMountPoint::GetMaxVolumeLabelLength(*((CMountPoint **)this + 2));
  }
  return (unsigned int)v7;
}
