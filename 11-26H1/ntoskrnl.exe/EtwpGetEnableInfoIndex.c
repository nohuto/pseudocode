/*
 * XREFs of EtwpGetEnableInfoIndex
 * Callers:
 *     EtwpBufferingModeFlush
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     <none>
 */

char __fastcall EtwpGetEnableInfoIndex(__int64 a1, int a2, unsigned int *a3)
{
  unsigned int i; // eax
  __int64 v4; // r9

  *a3 = 0;
  for ( i = 0; ; *a3 = i )
  {
    if ( i >= 0x10 )
    {
      return 0;
    }
    v4 = 32LL * i;
    if ( *(unsigned __int16 *)(a1 + v4 + 134) == a2 )
    {
      if ( *(_DWORD *)(a1 + v4 + 128) )
      {
        break;
      }
    }
    ++i;
  }
  return 1;
}
