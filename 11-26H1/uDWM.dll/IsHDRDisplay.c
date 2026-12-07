/*
 * XREFs of ?IsHDRDisplay@@YAHPEAUHMONITOR__@@@Z
 * Callers:
 *     ??0CDWMDisplay@@AEAA@_NPEAVCDWMDXGIAdapter@@AEBUDXGIOutputInfo@@@Z
 * Callees:
 *     ?TryGetPathInfoFromHMonitor@@YAHPEAUHMONITOR__@@PEAUDISPLAYCONFIG_PATH_INFO@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall IsHDRDisplay(HMONITOR hMonitor)
{
  int PathInfoFromHMonitor; // eax
  unsigned int v3; // ebx
  DISPLAYCONFIG_PATH_INFO v5; // [rsp+20h] [rbp-88h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+70h] [rbp-38h] BYREF
  __int128 v7; // [rsp+84h] [rbp-24h]

  memset_0(&v5, 0, sizeof(v5));
  PathInfoFromHMonitor = TryGetPathInfoFromHMonitor(hMonitor, &v5);
  v3 = 0;
  if ( !PathInfoFromHMonitor )
  {
    return 0LL;
  }
  requestPacket.adapterId = v5.targetInfo.adapterId;
  requestPacket.id = v5.targetInfo.id;
  v7 = 0LL;
  requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO_2;
  requestPacket.size = 36;
  if ( DisplayConfigGetDeviceInfo(&requestPacket) )
  {
    return 0LL;
  }
  LOBYTE(v3) = HIDWORD(v7) == 2;
  return v3;
}
