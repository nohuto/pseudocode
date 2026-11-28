/*
 * XREFs of ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18040466C
 * Callers:
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?_GetVolumeId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404610 (-_GetVolumeId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x180148D94 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?GetVolumeGUID@CMtPtLocal@@QEAAJPEAU_GUID@@@Z @ 0x180351D44 (-GetVolumeGUID@CMtPtLocal@@QEAAJPEAU_GUID@@@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804014C0 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetVolumeIdHelper(struct CFSFolder *a1, struct _GUID *a2)
{
  int MountPoint; // ebx
  struct CMtPtLocal *v5; // [rsp+38h] [rbp+10h] BYREF
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  *a2 = GUID_NULL;
  MountPoint = CFSFolder::_GetMountPoint(a1, &v6);
  if ( MountPoint >= 0 )
  {
    MountPoint = CMountPoint::GetLocalMountPoint(v6, &v5);
    if ( MountPoint >= 0 )
    {
      MountPoint = CMtPtLocal::GetVolumeGUID(v5, a2);
      CMountPoint::Release(v5);
    }
    CMountPoint::Release(v6);
  }
  return (unsigned int)MountPoint;
}
