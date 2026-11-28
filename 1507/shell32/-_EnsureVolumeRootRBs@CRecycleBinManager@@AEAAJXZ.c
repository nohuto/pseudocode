/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1801306A8
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180130ADC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x18002FFB0 (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180034BDC (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x180035B7C (-GetVolumeMountPath@@YAJPEBGPEAG_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x1800B7E90 (-AllowRecycleBinOnVolume@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  HANDLE FirstVolumeW; // rbx
  __int64 v3; // rdx
  signed int Error; // eax
  unsigned __int16 v6[40]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v8[264]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)GetVolumeMountPath(szVolumeName, v8) >= 0
        && (unsigned int)AllowRecycleBinOnVolume((char *)v8)
        && (int)GetVolumeGUIDFromVolumeName(v6, v3, szVolumeName) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, 0LL, (__int64)v6, 0LL);
      }
      if ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    while ( Error >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}
