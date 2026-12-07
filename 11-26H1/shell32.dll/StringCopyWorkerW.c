/*
 * XREFs of StringCopyWorkerW
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z
 *     ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 *     ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 *     ?Load@CImageData@@UEAAJPEBGK@Z
 *     _GetVolumeNameForVolumeMountPointWithTimeout
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  __int64 i; // rax
  STRSAFE_LPWSTR v7; // rcx
  HRESULT result; // eax

  for ( i = 2147483646LL; cchDest; --cchDest )
  {
    if ( !i )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *pszDest++ = *pszSrc++;
    --i;
  }
  v7 = pszDest - 1;
  if ( cchDest )
  {
    v7 = pszDest;
  }
  *v7 = 0;
  result = -2147024774;
  if ( cchDest )
  {
    return 0;
  }
  return result;
}
