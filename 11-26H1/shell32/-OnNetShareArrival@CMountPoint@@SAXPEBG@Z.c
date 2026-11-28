/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9D2C
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1801F39C0 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E4C94 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x18022F928 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802E70D0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805ABE34 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805ABF20 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  CDriveLetterCache *v9; // rbx
  unsigned int DriveNumberW; // eax
  struct CMtPtRemote *Remote; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // al
  int v17; // ebx
  int MtPtRemoteWithoutShareName; // eax
  int BOOLWithREGSAM; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  DWORD nLength; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v27[16]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR LocalName[4]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR RemoteName[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v4 = 0;
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v5 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1120) )
  {
    v9 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 264);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote(v9, DriveNumberW);
    if ( Remote )
    {
      v4 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives(v7);
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1120) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v16 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v17 = 1 << v16;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
    {
      if ( (GetLogicalDrives() & v17) == 0 )
        goto LABEL_22;
      MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(a1);
    }
    else
    {
      MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemote(a1, RemoteName, 1);
    }
    if ( MtPtRemoteWithoutShareName >= 0 )
    {
      SHChangeNotify(256, 5u, a1, 0LL);
      v25 = 0;
      BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
                         L"AutoRun",
                         0,
                         &v25);
      v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
      v22 = v25;
      if ( (v17 & *(_DWORD *)(v21 + 1336)) != 0 || BOOLWithREGSAM >= 0 && v25 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        if ( (v17 & *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v23) + 1336)) != 0 )
        {
          v24 = Global_WindowsStorage_Untyped_MountPoint(v14);
          *(_DWORD *)(v24 + 1336) &= ~v17;
        }
        if ( BOOLWithREGSAM >= 0 && v22 )
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MapNetworkDrive",
            L"AutoRun",
            0);
      }
    }
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v14,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
}
