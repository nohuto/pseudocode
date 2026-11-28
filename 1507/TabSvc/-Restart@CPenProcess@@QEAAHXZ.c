/*
 * XREFs of ?Restart@CPenProcess@@QEAAHXZ @ 0x180001AB0
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001FC0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B40 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Restart(CPenProcess *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)*((_QWORD *)this + 136);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 136) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 137);
  if ( v3 )
  {
    ReleaseMutex(v3);
    CloseHandle(*((HANDLE *)this + 137));
    *((_QWORD *)this + 137) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 139);
  if ( v4 )
    ResetEvent(v4);
  v5 = (void *)*((_QWORD *)this + 140);
  if ( v5 )
    ResetEvent(v5);
  if ( !CPenProcess::CreateProcessW(this, *((void **)this + 138)) )
    return 0LL;
  *((_DWORD *)this + 270) = 1;
  return 1LL;
}
