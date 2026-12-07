/*
 * XREFs of StorSetIoGatewayNotBusy
 * Callers:
 *     RaidAdapterDeferredRoutine
 *     StorRemoveIoGatewayItem
 *     StorSetIoGatewayBusy
 * Callees:
 *     StorSetAllIoGatewayNotBusy
 */

__int64 __fastcall StorSetIoGatewayNotBusy(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( a1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 1032LL) > 1u && a2 )
    {
      return StorSetAllIoGatewayNotBusy(*(_QWORD *)(a1 + 48));
    }
    else
    {
      result = *(unsigned int *)(a1 + 40);
      if ( (_DWORD)result )
      {
        result = *(unsigned int *)(a1 + 28);
        *(_DWORD *)(a1 + 32) = result;
        *(_DWORD *)(a1 + 40) = 0;
      }
    }
  }
  return result;
}
