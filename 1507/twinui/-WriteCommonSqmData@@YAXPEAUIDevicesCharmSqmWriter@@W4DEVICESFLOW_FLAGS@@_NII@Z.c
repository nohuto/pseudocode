/*
 * XREFs of ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804752AC
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A382C (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4064 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6D18 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1805A7294 (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WriteCommonSqmData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v5; // r12
  char v6; // r15
  int v7; // r13d
  char v8; // di
  bool v9; // r14
  char v11; // [rsp+30h] [rbp-38h]

  v6 = (a2 & 2) != 0;
  v7 = a4;
  v8 = (a2 & 1) != 0 ? a3 : 0;
  v9 = (a2 & 8) != 0;
  LOBYTE(a4) = (a2 & 4) != 0;
  v11 = a3 & -v6;
  LOBYTE(a3) = v6;
  LOBYTE(a2) = a2 & 1;
  v5 = a2;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, bool, char, char))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2,
    a3,
    a4,
    v9,
    v8,
    v11);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 40LL))(
           a1,
           v7 & (unsigned int)-(v5 != 0),
           a5 & (unsigned int)-(v5 != 0),
           v7 & (unsigned int)-(v6 != 0));
}
