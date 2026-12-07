/*
 * XREFs of W32GetCurrentThreadAndEnterCriticalRegion
 * Callers:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     HmgMarkLazyDelete
 * Callees:
 *     <none>
 */

__int64 __fastcall W32GetCurrentThreadAndEnterCriticalRegion(__int64 a1)
{
  __int64 CurrentThreadWin32ThreadAndEnterCriticalRegion; // rbx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax

  CurrentThreadWin32ThreadAndEnterCriticalRegion = PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion(a1);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    return *(_QWORD *)CurrentThreadWin32ThreadAndEnterCriticalRegion;
  }
  else
  {
    return 0LL;
  }
}
