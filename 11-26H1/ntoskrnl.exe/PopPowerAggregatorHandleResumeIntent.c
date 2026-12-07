/*
 * XREFs of PopPowerAggregatorHandleResumeIntent
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 */

__int64 __fastcall PopPowerAggregatorHandleResumeIntent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  bool v5; // zf
  char v9; // si
  int v10; // ecx
  int v11; // ebx
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 16) == 2;
  v12 = 0;
  if ( !v5 )
  {
    return 3221266435LL;
  }
  v9 = *(_BYTE *)(a1 + 44);
  v10 = *(_DWORD *)(a1 + 40) - 1;
  if ( v10 )
  {
    if ( v10 != 3 )
    {
      return 3221266435LL;
    }
    v11 = *(_DWORD *)(a1 + 48);
    PopPowerAggregatorDetermineTargetSystemPowerState(v11, v9, &v12, a5);
    *(_DWORD *)(a2 + 28) = v12;
    *(_DWORD *)a2 = 4;
    *(_BYTE *)(a2 + 24) = v9;
    *(_DWORD *)(a2 + 32) = v11;
  }
  else
  {
    *(_DWORD *)a2 = 1;
    *(_BYTE *)(a2 + 24) = v9;
  }
  return 0LL;
}
