/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  HANDLE FirstVolumeW; // rbx
  _BYTE v4[80]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  _BYTE v6[528]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)GetVolumeMountPath((__int64)szVolumeName, (__int64)v6, 260LL) >= 0
        && (unsigned int)AllowRecycleBinOnVolume((__int64)v6)
        && (int)GetVolumeGUIDFromVolumeName((__int64)v4, 39LL, (__int64)szVolumeName) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, 0LL, (__int64)v4, 0LL);
      }
    }
    while ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) || ResultFromKnownLastError() >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}
