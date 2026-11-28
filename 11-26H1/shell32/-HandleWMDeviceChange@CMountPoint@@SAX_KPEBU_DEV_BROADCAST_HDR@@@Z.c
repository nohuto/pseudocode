/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801F39C0
 * Callers:
 *     ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801AF0D4 (-_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800D65D4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805A91CC (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9D2C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805A9FE0 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  int v3; // esi
  int v6; // r12d
  int i; // edi
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v10; // rcx
  UINT v11; // r13d
  _RTL_RUN_ONCE *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v16; // rcx
  int v17; // ebx
  int v18; // ebp
  __int64 v19; // rax
  WCHAR pszRoot[8]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v6 = a2[1].dbch_devicetype & 1;
    for ( i = 0; i < 26; ++i )
    {
      dbch_size = a2[1].dbch_size;
      if ( !_bittest((const int *)&dbch_size, i) )
        continue;
      PathBuildRootW(pszRoot, i);
      DriveTypeW = GetDriveTypeW(pszRoot);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW != 4 )
          goto LABEL_28;
        CMountPoint::OnNetShareArrival(pszRoot);
        continue;
      }
      v11 = DriveTypeW;
      v12 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      CCritSecDelayInitBase::Enter(v12 + 7);
      v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v14 + 264), i);
      v17 = 0;
      if ( DriveLetterData )
      {
        LOBYTE(v17) = *(_QWORD *)DriveLetterData != 0LL;
        if ( *((_QWORD *)DriveLetterData + 1) )
        {
          v18 = 1;
          if ( *((_DWORD *)DriveLetterData + 4) )
            goto LABEL_17;
        }
        else
        {
          v18 = 0;
        }
        v3 = 0;
      }
      else
      {
        v3 = 0;
        v18 = 0;
      }
LABEL_17:
      v19 = Global_WindowsStorage_Untyped_MountPoint(v16);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
      if ( !v18 || v3 )
      {
LABEL_27:
        v3 = 1;
LABEL_28:
        CMountPoint::HandleMountPointLocalEvent(pszRoot, a1 == 0x8000, v6);
        continue;
      }
      if ( v17 )
      {
        v3 = 1;
        if ( v11 - 2 > 1 && v11 - 5 > 1 )
          goto LABEL_28;
      }
      else
      {
        if ( v11 != 1 )
          goto LABEL_27;
        v3 = 1;
      }
      CMountPoint::OnNetShareRemoval(pszRoot);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
}
