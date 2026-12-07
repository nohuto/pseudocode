/*
 * XREFs of EtwpQueueStackWalkApc
 * Callers:
 *     EtwpEventWriteFull
 * Callees:
 *     EtwpQueueApc
 */

char __fastcall EtwpQueueStackWalkApc(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int8 a4, unsigned int *a5)
{
  unsigned int v7; // ebx

  if ( a4 )
  {
    v7 = 0;
    if ( _bittest((const signed __int32 *)(a1 + 120), 0x17u) )
    {
      return 0;
    }
  }
  else
  {
    v7 = HIWORD(*(_DWORD *)(a3 + 816)) & 7 | 0x18;
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), v7) )
    {
      return 0;
    }
  }
  if ( (int)EtwpQueueApc(
              (unsigned int **)(a3 + 832),
              (struct _KTHREAD *)a1,
              a2,
              (unsigned int *)EtwpStackWalkApc,
              (unsigned int *)EtwpCancelStackWalkApc,
              (unsigned int *)a4,
              (unsigned int *)a5[1],
              (unsigned int *)*a5) >= 0 )
  {
    return 1;
  }
  if ( a4 )
  {
    return 0;
  }
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), v7);
  return 0;
}
