/*
 * XREFs of TcpMppCheckNewEpisode
 * Callers:
 *     TcpMppNotifyConsumerStop
 * Callees:
 *     TcpMppEvaluateFootprint
 *     TcpMppStartEpisode
 */

__int64 __fastcall TcpMppCheckNewEpisode(unsigned int a1, unsigned int a2)
{
  LONG StateEvent; // esi
  unsigned int v5; // ebx
  signed __int32 v6; // edi
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // ecx
  __int64 result; // rax

  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v5 = KeReadStateEvent(HighNonPagedPoolEvent);
  v6 = _InterlockedCompareExchange(&dword_140235A18, v5, v5 == 0);
  if ( _InterlockedCompareExchange(&dword_140235A14, StateEvent, StateEvent == 0) == StateEvent )
  {
    v7 = _InterlockedExchangeAdd(&dword_140235AA0, 0);
    v8 = _InterlockedExchangeAdd(&dword_140235AA4, 0);
    if ( v5 || !v7 || v8 <= v7 )
    {
      goto LABEL_3;
    }
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( TcpMppEvaluateFootprint() )
  {
    TcpMppStartEpisode(a1, a2);
  }
LABEL_3:
  if ( v5 == v6 || !v5 )
  {
    return v5;
  }
  result = v5;
  if ( !_InterlockedExchangeAdd(&dword_140235A4C, 0) )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_140236580 + 1);
  }
  return result;
}
