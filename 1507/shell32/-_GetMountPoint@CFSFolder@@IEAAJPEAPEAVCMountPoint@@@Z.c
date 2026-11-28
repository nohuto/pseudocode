/*
 * XREFs of ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804014C0
 * Callers:
 *     ?GetFolderCapabilities@CFSFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z @ 0x1803F5710 (-GetFolderCapabilities@CFSFolder@@UEAAJW4NSTCFOLDERCAPABILITIES@@PEAW42@@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z @ 0x18040466C (-_GetVolumeIdHelper@CFSFolder@@KAJPEAV1@PEAU_GUID@@@Z.c)
 *     ?_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ @ 0x1804046E0 (-_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ.c)
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180407260 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetMountPoint(CFSFolder *this, struct CMountPoint **a2)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CFSFolder::_GetPath(this, v4);
  if ( (int)result >= 0 )
    return CMountPoint::GetMountPoint((__int64)v4, 1u, a2);
  return result;
}
