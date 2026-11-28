/*
 * XREFs of ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x18021D90C
 * Callers:
 *     PathIsSlowW @ 0x18021E040 (PathIsSlowW.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x1803FBF9C (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall GetUNCPathSpeed(char *a1)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-E0h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  NetConnectInfoStruct.dwFlags = 0;
  *(_QWORD *)&NetConnectInfoStruct.dwSpeed = 0LL;
  NetConnectInfoStruct.dwOptDataSize = 0;
  NetConnectInfoStruct.cbStructure = 20;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0 )
  {
    PathStripToRootW(pszPath);
    NetResource.dwScope = 0;
    memset_0(&NetResource.dwType, 0, 0x2CuLL);
    NetResource.lpRemoteName = pszPath;
    MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  }
  return NetConnectInfoStruct.dwSpeed;
}
