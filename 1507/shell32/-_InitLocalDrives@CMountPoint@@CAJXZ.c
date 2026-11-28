/*
 * XREFs of ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1802BFD0C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180069980 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802BF9D8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180147D60 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1802BFC0C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180352A68 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrives(__int64 a1)
{
  signed int inited; // esi
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rcx
  HANDLE v6; // rax
  __int64 v7; // rcx
  void *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  DWORD LogicalDrives; // ebx
  const WCHAR *v13; // rax
  UINT DriveTypeW; // eax
  DWORD ExitCode; // [rsp+30h] [rbp-28h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-20h] BYREF

  inited = -2147467259;
  v3 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( GetTickCount() - *(_DWORD *)(v4 + 1120) <= 0x1388 )
      goto LABEL_40;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x12u, (__int64)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_InitLocalDrives_Start);
  if ( IsDesktopExplorerProcess() )
  {
    v6 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FirstHardwareEnumThreadProc, 0LL, 0, &ThreadId);
    v8 = v6;
    if ( !v6 )
      goto LABEL_18;
    if ( WaitForSingleObject(v6, 0xFFFFFFFF) != -1 && GetExitCodeThread(v8, &ExitCode) )
      inited = ExitCode;
    CloseHandle(v8);
    if ( inited >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 1120) = 0;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x13u,
          (__int64)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids);
      CMountPoint::RegisterForHardwareNotifications(1u);
    }
    else
    {
LABEL_18:
      v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
      *(_DWORD *)(v9 + 1120) = GetTickCount();
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      {
        Global_WindowsStorage_Untyped_MountPoint(v5);
        WPP_SF_dD(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x14u,
          (__int64)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids,
          inited);
      }
    }
  }
  else
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1120) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_InitLocalDrives_Stop);
  if ( inited < 0 )
  {
LABEL_40:
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1116) )
    {
      return 1;
    }
    else
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x15u,
          (__int64)&WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids);
      LogicalDrives = GetLogicalDrives();
      do
      {
        if ( _bittest((const int *)&LogicalDrives, v3) )
        {
          v13 = PathBuildRootW((LPWSTR)&ThreadId, v3);
          DriveTypeW = GetDriveTypeW(v13);
          if ( (DriveTypeW & 0xFFFFFFFA) != 0 || DriveTypeW == 5 )
            inited = CMtPtLocal::_CreateMtPtLocal((const unsigned __int16 *)&ThreadId);
        }
        ++v3;
      }
      while ( v3 < 0x1A );
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1116) = 1;
    }
  }
  return (unsigned int)inited;
}
