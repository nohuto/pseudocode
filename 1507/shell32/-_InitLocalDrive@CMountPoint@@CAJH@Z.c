/*
 * XREFs of ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18012019C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x180120638 (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1801207D8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801487F0 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180148DEC (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrive(int a1)
{
  __int64 v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  CMountPoint *Local; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  CVolume *v14; // [rsp+20h] [rbp-98h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-90h] BYREF
  WCHAR szVolumeName[10]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v17[46]; // [rsp+44h] [rbp-74h] BYREF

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
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 224)
        || (v10 = Global_WindowsStorage_Untyped_MountPoint(v9),
            (unsigned int)CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(v10 + 224)) )
      {
        v8 = CMtPtLocal::_CreateVolumeFromRegHelper(szVolumeName, v17, &v14);
        if ( v8 >= 0 )
        {
          v8 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v14);
          CVolume::Release(v14);
        }
      }
    }
    v12 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v8;
}
