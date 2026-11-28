/*
 * XREFs of ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x180147E98
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180146FE0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 */

__int64 CMountPoint::InitNotificationsThreadID(void)
{
  unsigned int v0; // esi
  HANDLE CurrentProcess; // rdi
  HANDLE CurrentThread; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax

  v0 = 1;
  if ( IsDesktopExplorerProcess() )
  {
    CurrentProcess = GetCurrentProcess();
    CurrentThread = GetCurrentThread();
    v0 = -2147467259;
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    if ( DuplicateHandle(CurrentProcess, CurrentThread, CurrentProcess, (LPHANDLE)(v4 + 1328), 2u, 0, 0) )
      return 0;
  }
  return v0;
}
