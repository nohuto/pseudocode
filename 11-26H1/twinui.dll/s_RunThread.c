/*
 * XREFs of s_RunThread
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ
 */

__int64 __fastcall s_RunThread(RTL_SRWLOCK *lpThreadParameter)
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

  if ( SLODWORD(lpThreadParameter[16].Ptr) >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(lpThreadParameter + 13);
    Ptr = (HWND *)lpThreadParameter[14].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(lpThreadParameter + 13);
    if ( v2 )
    {
      TargetHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = lpThreadParameter[15].Ptr;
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
