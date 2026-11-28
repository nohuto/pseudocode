/*
 * XREFs of ?CreatePackageInfo@TileUtils@@YAJPEBGPEAPEAE@Z @ 0x180028384
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311B1C (-_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileUtils::CreatePackageInfo(const WCHAR *this, unsigned __int16 *a2, unsigned __int8 **a3)
{
  LONG v4; // eax
  signed int v5; // ebx
  BYTE *v6; // rax
  LONG PackageInfo; // eax
  UINT32 bufferLength; // [rsp+48h] [rbp+10h] BYREF
  UINT32 count; // [rsp+50h] [rbp+18h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)a2 = 0LL;
  v4 = OpenPackageInfoByFullName(this, 0, &packageInfoReference);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    bufferLength = 0;
    count = 0;
    if ( GetPackageInfo(packageInfoReference, 0, &bufferLength, 0LL, &count) == 122 )
    {
      v6 = (BYTE *)CoTaskMemAlloc(bufferLength);
      *(_QWORD *)a2 = v6;
      if ( v6 )
      {
        PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, v6, &count);
        v5 = PackageInfo;
        if ( PackageInfo > 0 )
          v5 = (unsigned __int16)PackageInfo | 0x80070000;
        if ( v5 < 0 )
        {
          CoTaskMemFree(*(LPVOID *)a2);
          *(_QWORD *)a2 = 0LL;
        }
      }
      else
      {
        v5 = -2147024882;
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return (unsigned int)v5;
}
