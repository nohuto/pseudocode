/*
 * XREFs of ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1801B6B44
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A0C10 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureVolumeRootRBs(CRecycleBinManager *this)
{
  HANDLE FirstVolumeW; // rbx
  unsigned __int16 v4[40]; // [rsp+20h] [rbp-488h] BYREF
  WCHAR szVolumeName[264]; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v6[264]; // [rsp+280h] [rbp-228h] BYREF

  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW != (HANDLE)-1LL )
  {
    do
    {
      if ( (int)GetVolumeMountPath(szVolumeName, v6, 0x104uLL) >= 0
        && AllowRecycleBinOnVolume(v6)
        && (int)GetVolumeGUIDFromVolumeName(v4, 0x27uLL, szVolumeName) >= 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, 0LL, (__int64)v4, 0LL);
      }
    }
    while ( FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) || ResultFromKnownLastError() >= 0 );
    FindVolumeClose(FirstVolumeW);
  }
  return 0LL;
}
