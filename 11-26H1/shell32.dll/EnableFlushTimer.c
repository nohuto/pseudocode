/*
 * XREFs of EnableFlushTimer
 * Callers:
 *     FlushTimerCallbackUserMode
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     <none>
 */

void __fastcall EnableFlushTimer(_TP_TIMER *a1, unsigned int a2)
{
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( !dword_180726F78 )
    {
      pftDueTime = (_FILETIME)(-10000LL * a2);
      SetThreadpoolTimer(a1, &pftDueTime, 0, 0x1388u);
    }
  }
}
