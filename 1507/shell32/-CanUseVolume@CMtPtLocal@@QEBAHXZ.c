/*
 * XREFs of ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC
 * Callers:
 *     PathIsSystemDrive @ 0x180069500 (PathIsSystemDrive.c)
 *     ?_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ @ 0x1801224B0 (-_GetGVIDriveFlags@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x180122580 (-_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1801225B0 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     ?SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ @ 0x180122630 (-SupportsMediaPresenceNotifications@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x180122650 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180122690 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x180122740 (-IsMediaRemovable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ @ 0x180122790 (-IsDVDRAMMedia@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x1801228B0 (-IsCDROM@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsAudioCD@CMtPtLocal@@UEAAHXZ @ 0x180122920 (-IsAudioCD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy35@CMtPtLocal@@UEAAHXZ @ 0x180122950 (-IsFloppy35@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFloppy525@CMtPtLocal@@UEAAHXZ @ 0x1801229A0 (-IsFloppy525@CMtPtLocal@@UEAAHXZ.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x180122A60 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x180122AE0 (-GetAttributes@CMtPtLocal@@UEAAKXZ.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x180148AF4 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148C00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026B460 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026BF20 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x18026DAA8 (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802704A4 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     SHGetDriveMedia @ 0x1802980A0 (SHGetDriveMedia.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x180350D60 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180350E5C (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 *     ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x180351190 (-GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180351290 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180351570 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180351750 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x180351860 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x180351A80 (-GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z.c)
 *     ?GetShellDescriptionID@CMtPtLocal@@UEAAKXZ @ 0x180351B70 (-GetShellDescriptionID@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x180351C30 (-GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x180351DE0 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x180351EB0 (-IsAutorunPresent@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsDVD@CMtPtLocal@@UEAAHXZ @ 0x180352030 (-IsDVD@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsEjectable@CMtPtLocal@@UEAAHXZ @ 0x180352100 (-IsEjectable@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x180352210 (-IsFixedDisk@CMtPtLocal@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180352730 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z @ 0x1803529C0 (-StoreIconForUpdateImage@CMtPtLocal@@UEAAXH@Z.c)
 *     ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x180352F00 (-_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z.c)
 *     ?_GetDriveType@CMtPtLocal@@EEAAHXZ @ 0x180353020 (-_GetDriveType@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x180353160 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803533A4 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18040D170 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18040E4C0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18040F384 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x18040F5EC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::CanUseVolume(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_BYTE *)(v1 + 32) & 6) == 0 )
      return *(_DWORD *)v1 == 0;
  }
  return result;
}
