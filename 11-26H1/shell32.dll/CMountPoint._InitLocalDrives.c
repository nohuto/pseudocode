/*
 * XREFs of ?_InitLocalDrives@CMountPoint@@CAJXZ
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 * Callees:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMountPoint::_InitLocalDrives(__int64 a1)
{
  int inited; // edi
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // ebx
  HANDLE Thread; // rax
  void *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  DWORD TickCount; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  const WCHAR *v15; // rax
  UINT DriveTypeW; // eax
  DWORD ExitCode; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR ThreadId; // [rsp+38h] [rbp-40h] BYREF

  inited = -2147467259;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1136) )
  {
    v4 = *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1136);
    if ( GetTickCount() - v4 <= 0x1388 )
    {
      goto LABEL_29;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v2, &Shell32_MountPoint_InitLocalDrives_Start, v3, 1u, &ThreadId);
  }
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    LODWORD(ThreadId.Ptr) = 0;
    Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FirstHardwareEnumThreadProc, 0LL, 0, (LPDWORD)&ThreadId);
    v6 = Thread;
    if ( !Thread )
    {
      goto LABEL_12;
    }
    if ( WaitForSingleObject(Thread, 0xFFFFFFFF) != -1 )
    {
      ExitCode = 0;
      if ( GetExitCodeThread(v6, &ExitCode) )
      {
        inited = ExitCode;
      }
    }
    CloseHandle(v6);
    if ( inited >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 1136) = 0;
      CMountPoint::RegisterForHardwareNotifications();
    }
    else
    {
LABEL_12:
      TickCount = GetTickCount();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1136) = TickCount;
    }
  }
  else
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1136) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v2, &Shell32_MountPoint_InitLocalDrives_Stop, v8, 1u, &ThreadId);
  }
  if ( inited < 0 )
  {
LABEL_29:
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1132) )
    {
      return 1;
    }
    else
    {
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x1A; ++i )
      {
        if ( _bittest((const int *)&LogicalDrives, i) )
        {
          v15 = PathBuildRootW((LPWSTR)&ThreadId, i);
          DriveTypeW = GetDriveTypeW(v15);
          if ( (DriveTypeW & 0xFFFFFFFA) != 0 || DriveTypeW == 5 )
          {
            inited = CMtPtLocal::_CreateMtPtLocal((unsigned __int16 *)&ThreadId);
          }
        }
      }
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 1132) = 1;
    }
  }
  return (unsigned int)inited;
}
