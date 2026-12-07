/*
 * XREFs of ?ClearQueueServerEvent@@YAXG@Z
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     xxxDesktopThreadWaiter
 * Callees:
 *     <none>
 */

void __fastcall ClearQueueServerEvent(__int64 a1, __int64 a2)
{
  __int32 v2; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx

  v2 = (unsigned __int16)a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v4 + 480) + 16LL), v2);
  KeClearEvent(*(PRKEVENT *)(v4 + 760));
}
