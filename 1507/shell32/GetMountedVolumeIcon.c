/*
 * XREFs of GetMountedVolumeIcon @ 0x18024F514
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC46C (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180240420 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 */

__int64 __fastcall GetMountedVolumeIcon(__int64 a1, char *a2, int a3)
{
  CMountPoint *v4; // rdi
  unsigned int v5; // ebx
  CMountPoint *v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *(_WORD *)a2 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v7) < 0 )
  {
    GetShellIconLocationParts(3u, a2, 0x104u, &v8);
    return (unsigned int)v8;
  }
  else
  {
    v4 = v7;
    v5 = (*(__int64 (__fastcall **)(CMountPoint *, char *, __int64))(*(_QWORD *)v7 + 200LL))(v7, a2, 260LL);
    CMountPoint::Release(v4);
  }
  return v5;
}
