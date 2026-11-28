/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805A8660
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1801AE57C (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x180236028 (-DestroyCallback@-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolum.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805A7D60 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1805A82E8 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  _RTL_RUN_ONCE *v6; // rax
  _RTL_RUN_ONCE *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &ShellTask_MountPoint_InitLocalDriveThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v3 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
    v3 = CMountPoint::_EnumVolumesNonPrimaryProcess(v6 + 7);
    if ( v3 >= 0 )
    {
      v7 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
      v3 = CMountPoint::_EnumMountPointsNonPrimaryProcess(v7 + 7);
      v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
      if ( v3 < 0 )
      {
        CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback((struct _DPA **)(v9 + 224));
      }
      else
      {
        CMountPoint::_HandleSubstDrives((_RTL_RUN_ONCE *)(v9 + 56));
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1124) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1128) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v4,
      &ShellTask_MountPoint_InitLocalDriveThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return (unsigned int)v3;
}
