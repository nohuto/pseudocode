/*
 * XREFs of ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     SHELL32_CDBurn_OnEject
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfoForDriveIndex(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int VolumeNameForDriveIndex; // edx
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v12; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t pszDest[264]; // [rsp+30h] [rbp-D0h] BYREF

  VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(a1, pszDest);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    if ( !a2 || !a3 || (VolumeNameForDriveIndex = StringCchCopyW(a2, a3, pszDest), VolumeNameForDriveIndex >= 0) )
    {
      if ( a5 || a6 )
      {
        v12 = 0;
        v10 = 0;
        v11 = 0;
        VolumeNameForDriveIndex = CCDBurn::_GetCachedDriveInfo(pszDest, &v12, &v10, &v11);
        if ( VolumeNameForDriveIndex >= 0 )
        {
          if ( a5 )
          {
            *a5 = v10;
          }
          if ( a6 )
          {
            *a6 = v11;
          }
        }
      }
    }
  }
  return (unsigned int)VolumeNameForDriveIndex;
}
