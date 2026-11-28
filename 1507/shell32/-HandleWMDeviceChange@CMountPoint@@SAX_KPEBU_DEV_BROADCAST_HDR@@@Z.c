/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18040E67C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B4CFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18040E31C (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18040EE4C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18040F02C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2)
{
  int v4; // r12d
  int i; // ebx
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v8; // rcx
  int v9; // edx
  UINT v10; // ebp
  int v11; // r15d
  int v12; // r14d
  int v13; // esi
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v18; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_WMDeviceChange_Start);
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v4 = a2[1].dbch_devicetype & 1;
    for ( i = 0; i < 26; ++i )
    {
      dbch_size = a2[1].dbch_size;
      if ( _bittest((const int *)&dbch_size, i) )
      {
        PathBuildRootW(&pszRoot, i);
        DriveTypeW = GetDriveTypeW(&pszRoot);
        if ( a1 != 0x8000 )
        {
          v10 = DriveTypeW;
          v11 = 0;
          v12 = 0;
          v13 = 0;
          v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
          CCritSecDelayInitBase::Enter(v14 + 7);
          v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
          DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v16 + 264), i);
          if ( DriveLetterData )
          {
            LOBYTE(v11) = *(_QWORD *)DriveLetterData != 0LL;
            if ( !*((_QWORD *)DriveLetterData + 1) || (v13 = 1, v12 = 1, !*((_DWORD *)DriveLetterData + 4)) )
              v13 = 0;
          }
          v18 = Global_WindowsStorage_Untyped_MountPoint(0LL);
          LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
          if ( v12 && !v13 )
          {
            if ( v11 )
            {
              if ( v10 - 2 <= 1 || v10 - 5 <= 1 )
              {
LABEL_27:
                CMountPoint::OnNetShareRemoval(&pszRoot);
                continue;
              }
            }
            else if ( v10 == 1 )
            {
              goto LABEL_27;
            }
          }
          v9 = 0;
          goto LABEL_20;
        }
        if ( DriveTypeW != 4 )
        {
          v9 = 1;
LABEL_20:
          CMountPoint::HandleMountPointLocalEvent((char *)&pszRoot, v9, v4);
          continue;
        }
        CMountPoint::OnNetShareArrival(&pszRoot);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_WMDeviceChange_Stop);
}
