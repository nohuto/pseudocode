/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800D80F8
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18002C564 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800D6260 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805A7EC8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800D81FC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

struct CVolume *__fastcall CMtPtLocal::_GetVolumeByMtPt(STRSAFE_PCNZWCH pszSrc)
{
  __int64 v2; // rbx
  int *v3; // rcx
  int v4; // esi
  int i; // edi
  __int64 v6; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124)
    && (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(pszSrc, String2) )
  {
    v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= v4 )
        return (struct CVolume *)v2;
      v6 = *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224);
      if ( v6 && i >= 0 && i < *(_DWORD *)v6 )
      {
        v2 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL * i);
        if ( !v2 )
          continue;
        if ( !lstrcmpiW(*(LPCWSTR *)(v2 + 8), String2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 184));
          return (struct CVolume *)v2;
        }
      }
      v2 = 0LL;
    }
  }
  return (struct CVolume *)v2;
}
