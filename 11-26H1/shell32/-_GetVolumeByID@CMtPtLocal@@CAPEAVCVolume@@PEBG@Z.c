/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801BD040
 * Callers:
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180421734 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805A7A78 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805AA99C (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1805AB404 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

struct CVolume *__fastcall CMtPtLocal::_GetVolumeByID(LPCWSTR lpString2)
{
  __int64 v2; // rbx
  int *v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    v7 = *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 224);
    if ( v7 && i >= 0 && i < *(_DWORD *)v7 )
    {
      v4 = i;
      v2 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL * i);
      if ( !v2 )
        continue;
      if ( !lstrcmpiW(*(LPCWSTR *)(v2 + 112), lpString2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 184));
        return (struct CVolume *)v2;
      }
    }
    v2 = 0LL;
  }
  return (struct CVolume *)v2;
}
