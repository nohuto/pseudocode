/*
 * XREFs of EtwpRequestFlushTimer
 * Callers:
 *     EtwpFlushActiveBuffers
 *     EtwpLogger
 *     EtwpLoggerDpc
 *     EtwpReserveTraceBuffer
 * Callees:
 *     KeGetEffectiveIrql
 *     KeSetCoalescableTimer
 *     KiInsertQueueDpc
 */

char __fastcall EtwpRequestFlushTimer(__int64 a1, char a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  ULONG v6; // r9d
  unsigned int v7; // ecx

  if ( (*(_DWORD *)(a1 + 824) & 0x400) != 0 )
  {
    return 0;
  }
  if ( a2 || KeGetEffectiveIrql() > 2u )
  {
    if ( !_interlockedbittestandset((volatile signed __int32 *)(a1 + 824), 9u) )
    {
      KiInsertQueueDpc(a1 + 568, 0LL, 0LL, 0LL, 0);
    }
  }
  else
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 824), 0xAu) )
    {
      return 0;
    }
    v4 = *(_DWORD *)(a1 + 208);
    if ( (*(_DWORD *)(a1 + 12) & 0x10) == 0 )
    {
      v4 *= 1000;
    }
    v5 = v4;
    v6 = 500;
    v7 = v4 >> 2;
    if ( v7 < 0x1F4 )
    {
      v6 = v7;
    }
    KeSetCoalescableTimer((PKTIMER)(a1 + 504), (LARGE_INTEGER)(-10000 * v5), 0, v6, 0LL);
  }
  return 1;
}
