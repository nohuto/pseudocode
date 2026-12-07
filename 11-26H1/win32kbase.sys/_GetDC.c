/*
 * XREFs of _GetDC
 * Callers:
 *     NtUserGetDC
 * Callees:
 *     _GetDCEx
 */

__int64 __fastcall GetDC(struct tagWND *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // r8d

  if ( a1 )
  {
    v5 = 0x10000;
    return GetDCEx(a1, 0LL, v5);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0LL, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = *(_QWORD *)(v3 + 488);
  if ( v4 )
  {
    v5 = 3;
    a1 = *(struct tagWND **)(*(_QWORD *)(v4 + 8) + 24LL);
    return GetDCEx(a1, 0LL, v5);
  }
  return 0LL;
}
