/*
 * XREFs of ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805A83DC
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x180148E94 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180171FF8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1801D1600 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801D6670 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrive(unsigned int a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  CMountPoint *Local; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // edx
  __int64 v14; // rax
  CVolume *v16; // [rsp+20h] [rbp-98h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-90h] BYREF
  WCHAR szVolumeName[10]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v19[46]; // [rsp+44h] [rbp-74h] BYREF

  PathBuildRootW(&pszRoot, a1);
  if ( GetVolumeNameForVolumeMountPointW(&pszRoot, szVolumeName, 0x32u) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v3 + 7);
    v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v5 + 264), a1);
    if ( Local )
    {
      CMountPoint::Release(Local);
      v9 = 0;
    }
    else if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 224)
           || (v9 = -2147024882,
               v10 = Global_WindowsStorage_Untyped_MountPoint(v8),
               CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v10 + 224))) )
    {
      v16 = 0LL;
      v9 = CMtPtLocal::_CreateVolumeFromRegHelper(szVolumeName, v19, &v16);
      if ( v9 >= 0 )
      {
        v9 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v16, v12);
        CVolume::Release(v16, v13);
      }
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v9;
}
