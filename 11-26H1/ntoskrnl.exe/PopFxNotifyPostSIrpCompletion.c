/*
 * XREFs of PopFxNotifyPostSIrpCompletion
 * Callers:
 *     PopSystemIrpCompletion
 * Callees:
 *     PopDiagTraceIrpPended
 */

__int64 __fastcall PopFxNotifyPostSIrpCompletion(__int64 a1, IRP *a2)
{
  signed __int32 v2; // eax
  unsigned int v3; // ebx

  while ( 1 )
  {
    v2 = *(_DWORD *)(a1 + 32);
    if ( (v2 & 0x800) == 0 )
    {
      break;
    }
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v2 | 0x400, v2) )
    {
      v3 = 259;
      PopDiagTraceIrpPended((__int64)a2);
      return v3;
    }
  }
  v3 = 0;
  if ( *(int *)(*((_QWORD *)&a2->Tail.CompletionKey + 9 * a2->StackCount + 10) + 192LL) > 1
    && (*(_DWORD *)(a1 + 864) & 0x80u) != 0
    && (*(_DWORD *)(a1 + 864) & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
  }
  return v3;
}
