/*
 * XREFs of _SetTimer
 * Callers:
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     xxxMenuWindowProc
 * Callees:
 *     InternalSetTimer
 *     UserSetLastError
 */

__int64 __fastcall SetTimer(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  _QWORD *CurrentProcessWin32Process; // rax

  if ( !a1 )
  {
    return InternalSetTimer(a1, a2, a3, a4, a5, 0);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    if ( !*CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
  }
  if ( CurrentProcessWin32Process == *(_QWORD **)(*(_QWORD *)(a1 + 16) + 456LL) )
  {
    return InternalSetTimer(a1, a2, a3, a4, a5, 0);
  }
  UserSetLastError(5);
  return 0LL;
}
