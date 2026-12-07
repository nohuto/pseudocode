/*
 * XREFs of ??0ReferencedW32Process@@QEAA@K@Z
 * Callers:
 *     HmgIncProcessHandleCountEx
 *     HmgIsProcessCleanupRequiredByW32Pid
 * Callees:
 *     <none>
 */

ReferencedW32Process *__fastcall ReferencedW32Process::ReferencedW32Process(ReferencedW32Process *this, int a2)
{
  void *v2; // rbx
  PVOID *CurrentProcessWin32Process; // rax
  PVOID *v5; // rbx
  PVOID *ProcessWin32Process; // rax
  PVOID *v8; // rbx
  PEPROCESS Process; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void *)a2;
  *(_QWORD *)this = 0LL;
  if ( a2 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    CurrentProcessWin32Process = (PVOID *)PsGetCurrentProcessWin32Process();
    v5 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
    {
      *(_QWORD *)this = 0LL;
    }
    else
    {
      *(_QWORD *)this = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        ObfReferenceObject(*CurrentProcessWin32Process);
        _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
      }
    }
  }
  else
  {
    Process = 0LL;
    if ( PsLookupProcessByProcessId(v2, &Process) >= 0 )
    {
      ProcessWin32Process = (PVOID *)PsGetProcessWin32Process((__int64)Process);
      v8 = ProcessWin32Process;
      if ( ProcessWin32Process && !*ProcessWin32Process )
      {
        *(_QWORD *)this = 0LL;
      }
      else
      {
        *(_QWORD *)this = ProcessWin32Process;
        if ( ProcessWin32Process )
        {
          ObfReferenceObject(*ProcessWin32Process);
          _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
        }
      }
      ObfDereferenceObject(Process);
    }
  }
  return this;
}
