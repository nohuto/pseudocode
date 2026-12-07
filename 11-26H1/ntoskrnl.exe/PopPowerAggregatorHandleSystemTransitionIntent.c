/*
 * XREFs of PopPowerAggregatorHandleSystemTransitionIntent
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 */

__int64 __fastcall PopPowerAggregatorHandleSystemTransitionIntent(__int64 a1, __int64 a2, int a3, int *a4, __int64 a5)
{
  bool v5; // zf
  int v7; // edi
  bool v8; // si
  __int64 result; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 16) == 3;
  v10 = 0;
  if ( v5 )
  {
    return 3221266435LL;
  }
  v7 = *a4;
  v8 = a3 == 10;
  result = PopPowerAggregatorDetermineTargetSystemPowerState(*a4, a3 == 10, &v10, a5);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a2 + 28) = v10;
    result = 0LL;
    *(_DWORD *)a2 = 4;
    *(_BYTE *)(a2 + 24) = v8;
    *(_DWORD *)(a2 + 32) = v7;
  }
  return result;
}
