/*
 * XREFs of IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4
 * Callers:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801868AC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ @ 0x1801BBD60 (-IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     GetSystemDefault @ 0x1801F2824 (GetSystemDefault.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805A4A88 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1805A6684 (-_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9734 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9C5C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805AA410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805B96B0 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1805B9A70 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1802B5D59 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHELL32_SHIsVirtualDevicePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180724ED8 == 1 )
    return 1;
  if ( dword_180724ED8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180724ED8 = 2 - (v1 != 0);
  return result;
}
