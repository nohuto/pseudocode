/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002EA94
 * Callers:
 *     GetFolderType @ 0x180087AC4 (GetFolderType.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801482F4 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801F7CD0 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ @ 0x180213F70 (-_GetFormatInfoSupportedMedia@CFormatEngine@@AEAAJXZ.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F00A0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x18042B578 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18043FB30 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(unsigned int a1, struct CMountPoint **a2)
{
  unsigned int MountPointForDriveLetter; // ebx
  __int64 v5; // rax
  __int64 v6; // rax

  *a2 = 0LL;
  MountPointForDriveLetter = -2147024809;
  if ( a1 > 0x19 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 13LL, &WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids, a1);
  }
  else
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter((PVOID)(v5 + 56));
    MountPointForDriveLetter = -2147467260;
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
      MountPointForDriveLetter = CMountPoint::_GetMountPointForDriveLetter(a1, a2);
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 56));
  }
  return MountPointForDriveLetter;
}
