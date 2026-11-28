/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180148758
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1801484EC (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1802BF70C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1803523E8 (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18040F384 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rbx
  int *v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 224), i);
    v2 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[13], lpString2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v2 + 44);
        return v2;
      }
      v2 = 0LL;
    }
  }
  return v2;
}
