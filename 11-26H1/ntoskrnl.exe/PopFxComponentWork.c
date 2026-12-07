/*
 * XREFs of PopFxComponentWork
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PopFxIdleWorker
 */

LONG __fastcall PopFxComponentWork(__int64 a1)
{
  __int64 v2; // rcx
  LONG result; // eax
  _OWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v4, 0, 60);
  do
  {
    PopFxIdleWorker(*(_QWORD **)(a1 + 80), *(_DWORD *)(a1 + 16), (unsigned int *)v4);
  }
  while ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFF) != 1 );
  v2 = *(_QWORD *)(a1 + 80);
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 288));
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 244), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(v2 + 248), 0, 0);
  }
  return result;
}
