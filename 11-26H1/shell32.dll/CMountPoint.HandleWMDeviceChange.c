/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 * Callers:
 *     ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  int v3; // esi
  unsigned int v6; // r12d
  int i; // edi
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  UINT v13; // r13d
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v18; // rcx
  int v19; // ebx
  int v20; // ebp
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  _EVENT_DATA_DESCRIPTOR pszRoot; // [rsp+30h] [rbp-68h] BYREF

  v3 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_WMDeviceChange_Start, a3, 1u, &pszRoot);
  }
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v6 = a2[1].dbch_devicetype & 1;
    for ( i = 0; i < 26; ++i )
    {
      dbch_size = a2[1].dbch_size;
      if ( !_bittest((const int *)&dbch_size, i) )
      {
        continue;
      }
      PathBuildRootW((LPWSTR)&pszRoot, i);
      DriveTypeW = GetDriveTypeW((LPCWSTR)&pszRoot);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW != 4 )
        {
          goto LABEL_28;
        }
        CMountPoint::OnNetShareArrival((WCHAR *)&pszRoot, v10, v12);
        continue;
      }
      v13 = DriveTypeW;
      v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v11);
      CCritSecDelayInitBase::Enter(v14 + 7);
      v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v16 + 264), i);
      v19 = 0;
      if ( DriveLetterData )
      {
        LOBYTE(v19) = *(_QWORD *)DriveLetterData != 0LL;
        if ( *((_QWORD *)DriveLetterData + 1) )
        {
          v20 = 1;
          if ( *((_DWORD *)DriveLetterData + 4) )
          {
            goto LABEL_17;
          }
        }
        else
        {
          v20 = 0;
        }
        v3 = 0;
      }
      else
      {
        v3 = 0;
        v20 = 0;
      }
LABEL_17:
      v21 = Global_WindowsStorage_Untyped_MountPoint(v18);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
      if ( !v20 || v3 )
      {
LABEL_27:
        v3 = 1;
LABEL_28:
        CMountPoint::HandleMountPointLocalEvent((unsigned __int16 *)&pszRoot, a1 == 0x8000, v6);
        continue;
      }
      if ( v19 )
      {
        v3 = 1;
        if ( v13 - 2 > 1 && v13 - 5 > 1 )
        {
          goto LABEL_28;
        }
      }
      else
      {
        if ( v13 != 1 )
        {
          goto LABEL_27;
        }
        v3 = 1;
      }
      CMountPoint::OnNetShareRemoval((WCHAR *)&pszRoot, v22, v23);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_WMDeviceChange_Stop, a3, 1u, &pszRoot);
  }
}
