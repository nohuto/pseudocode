/*
 * XREFs of ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1802CAAA4
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1802C2D78 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     SHELL32_CDBurn_OnEject @ 0x180359AF0 (SHELL32_CDBurn_OnEject.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18002B57C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfoForDriveIndex(
        unsigned int a1,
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
            *a5 = v10;
          if ( a6 )
            *a6 = v11;
        }
      }
    }
  }
  return (unsigned int)VolumeNameForDriveIndex;
}
