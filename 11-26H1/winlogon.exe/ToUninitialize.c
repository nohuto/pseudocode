/*
 * XREFs of ?ToUninitialize@@YAKXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?ToResetTimeout@@YAKXZ
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400E1390 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( TimerHandle )
    {
      NtSetIRTimer(TimerHandle, 0LL);
      CloseHandle(TimerHandle);
      TimerHandle = 0LL;
    }
    v0 = ToResetTimeout();
    if ( v0 )
    {
      dword_1400DF990 = -1;
    }
    else
    {
      RtlDeleteCriticalSection(&stru_1400E10F0);
    }
  }
  return v0;
}
