/*
 * XREFs of PnpWatchdogTimerAllocate
 * Callers:
 *     PnpAllocateWatchdog
 * Callees:
 *     WdtpAllocateTimer
 */

_KEVENT *__fastcall PnpWatchdogTimerAllocate(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdi
  _KEVENT *Timer; // rax
  __int128 v6; // xmm1
  struct _LIST_ENTRY *v7; // xmm0_8

  if ( !a1
    || (v2 = *(_DWORD *)(a1 + 24)) == 0
    || !*(_QWORD *)(a1 + 8) && !*(_QWORD *)(a1 + 16)
    || (v3 = *(_DWORD *)(a1 + 28)) != 0 && (v3 <= v2 || !*(_QWORD *)(a1 + 32)) )
  {
    __fastfail(5u);
  }
  v4 = 0LL;
  Timer = WdtpAllocateTimer(*(_QWORD *)a1);
  if ( Timer )
  {
    v6 = *(_OWORD *)(a1 + 16);
    Timer->Header.WaitListHead = *(LIST_ENTRY *)a1;
    v7 = *(struct _LIST_ENTRY **)(a1 + 32);
    *(_OWORD *)&Timer[1].Header.Lock = v6;
    Timer[1].Header.WaitListHead.Blink = v7;
    if ( *(_QWORD *)(a1 + 16) )
    {
      Timer[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Timer;
      *(_QWORD *)&Timer[3].Header.Lock = WdtpBarkWorkerThread;
      Timer[2].Header.WaitListHead.Flink = 0LL;
    }
    return Timer;
  }
  return (_KEVENT *)v4;
}
