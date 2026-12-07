/*
 * XREFs of ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z
 * Callers:
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::RegisterForHardwareNotifications()
{
  DWORD v0; // ebx
  __int64 v1; // rax
  HANDLE v2; // rax
  void *v3; // rdi
  DWORD ExitCode; // [rsp+30h] [rbp-18h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-14h] BYREF

  v0 = 1;
  if ( (unsigned int)IsDesktopExplorerProcess() )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 256) == -1 )
    {
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1344) )
      {
        v0 = -2147467259;
        ThreadId = 0;
        v1 = Global_WindowsStorage_Untyped_MountPoint();
        v2 = CreateThread(0LL, 0LL, CMountPoint::_RegisterThreadProc, *(LPVOID *)(v1 + 1344), 0, &ThreadId);
        v3 = v2;
        if ( v2 )
        {
          if ( WaitForSingleObject(v2, 0xFFFFFFFF) != -1 )
          {
            ExitCode = 0;
            if ( GetExitCodeThread(v3, &ExitCode) )
            {
              v0 = ExitCode;
            }
          }
          CloseHandle(v3);
        }
      }
    }
  }
  return v0;
}
