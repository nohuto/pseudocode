/*
 * XREFs of PoFxCompleteIdleState
 * Callers:
 *     DifPoFxCompleteIdleStateWrapper
 * Callees:
 *     memset_0
 *     PopDiagTraceFxComponentIdleState
 *     PopFxAddLogEntry
 *     PopFxProcessWork
 *     PopPluginComponentIdleState
 */

void PoFxCompleteIdleState(POHANDLE Handle, ULONG Component)
{
  __int64 v2; // rbx
  __int64 v4; // r11
  __int64 v5; // r8
  unsigned int v6[18]; // [rsp+20h] [rbp-48h] BYREF

  v2 = Component;
  memset_0(v6, 0, 0x40uLL);
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)Handle + 109) + 8 * v2) + 140LL),
         0xFFFFFFFF) == 1 )
  {
    PopFxAddLogEntry(*((_QWORD *)Handle + 6), v2, 14, 1LL);
    PopDiagTraceFxComponentIdleState(*((_QWORD *)Handle + 6), v2, *(_DWORD *)(v4 + 152));
    if ( PopPluginComponentIdleState((__int64)Handle, v2, v5, v6) )
    {
      PopFxProcessWork(0LL, v6);
    }
  }
}
