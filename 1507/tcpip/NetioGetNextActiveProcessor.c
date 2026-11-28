/*
 * XREFs of NetioGetNextActiveProcessor @ 0x1C0099DD4
 * Callers:
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 *     TcpCreateTimers @ 0x1C0099CA4 (TcpCreateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0099D40 (OlmRssUpdateTimers.c)
 * Callees:
 *     <none>
 */

bool __fastcall NetioGetNextActiveProcessor(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    *a1 = 0;
    return 1;
  }
  ++*a1;
  return *a1 != KeQueryActiveProcessorCountEx(0xFFFFu);
}
