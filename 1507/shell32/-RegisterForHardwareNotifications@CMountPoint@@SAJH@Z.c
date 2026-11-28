/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180147D60
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180146FE0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1802BFD0C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_dddd @ 0x1802C01A4 (WPP_SF_dddd.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications(unsigned int a1)
{
  BOOL v2; // esi
  __int64 v3; // rcx
  DWORD v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  DWORD (__cdecl *v8)(LPVOID); // rbx
  __int64 v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  DWORD ExitCode; // [rsp+40h] [rbp-28h] BYREF
  DWORD ThreadId; // [rsp+44h] [rbp-24h] BYREF

  v2 = IsDesktopExplorerProcess();
  v3 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    v13 = Global_WindowsStorage_Untyped_MountPoint(WPP_GLOBAL_Control);
    v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
    WPP_SF_dddd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      v16,
      v17,
      a1,
      v2,
      *(_DWORD *)(v15 + 256),
      *(_DWORD *)(v13 + 1328));
    v3 = WPP_GLOBAL_Control;
  }
  v4 = 1;
  if ( v2 )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
    if ( a1 )
    {
      if ( *(_DWORD *)(v5 + 256) == -1 )
        goto LABEL_7;
    }
    else if ( *(_DWORD *)(v5 + 256) != -1 )
    {
LABEL_7:
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1328) )
      {
        v8 = (DWORD (__cdecl *)(LPVOID))CMountPoint::_UnregisterThreadProc;
        v4 = -2147467259;
        if ( a1 )
          v8 = CMountPoint::_RegisterThreadProc;
        v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
        v10 = CreateThread(0LL, 0LL, v8, *(LPVOID *)(v9 + 1328), 0, &ThreadId);
        v11 = v10;
        if ( v10 )
        {
          if ( WaitForSingleObject(v10, 0xFFFFFFFF) != -1 && GetExitCodeThread(v11, &ExitCode) )
            v4 = ExitCode;
          CloseHandle(v11);
        }
      }
    }
    v3 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v3 != &WPP_GLOBAL_Control && (*(_BYTE *)(v3 + 28) & 8) != 0 )
    WPP_SF_d(*(_QWORD *)(v3 + 16), 17LL, &WPP_4fa8d374efe4164dd4ec9045b3283714_Traceguids, v4);
  return v4;
}
