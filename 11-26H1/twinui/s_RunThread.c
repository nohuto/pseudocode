/*
 * XREFs of s_RunThread @ 0x180084FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x180085150 (-s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z.c)
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180085220 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ @ 0x1801051A0 (-WaitForRefs@CThreadRefHost@@UEAAXXZ.c)
 */

__int64 __fastcall s_RunThread(RTL_SRWLOCK *a1)
{
  bool v2; // si
  HWND *Ptr; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rax
  PVOID v6; // rdi
  void *v7; // rbx
  HANDLE v8; // rax
  void **v10; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF
  HANDLE TargetHandle; // [rsp+80h] [rbp+20h] BYREF

  if ( SLODWORD(a1[16].Ptr) >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(a1 + 13);
    Ptr = (HWND *)a1[14].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(a1 + 13);
    if ( v2 )
    {
      TargetHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = a1[15].Ptr;
      v7 = CurrentProcess;
      v8 = GetCurrentProcess();
      if ( DuplicateHandle(v8, v6, v7, &TargetHandle, 0, 0, 2u) )
      {
        v11 = 0;
        punk = 0LL;
        SHCreateDUIThreadRef(&v11, &punk);
        SHSetThreadRef(punk);
        CSettingsFlow::s_RunMessageLoop(TargetHandle);
        CloseHandle(TargetHandle);
        v10 = &CThreadRefHost::`vftable';
        CThreadRefHost::WaitForRefs((CThreadRefHost *)&v10);
      }
    }
  }
  return 0LL;
}
