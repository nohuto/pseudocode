/*
 * XREFs of PopPowerAggregatorHandleSuspendIntent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PopPowerAggregatorHandleSuspendIntent(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  char v6; // al

  *(_DWORD *)a2 = 2;
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 16);
  if ( !v2 )
  {
    goto LABEL_11;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( !*(_BYTE *)(a1 + 41) )
    {
      *(_BYTE *)(a2 + 28) = *(_BYTE *)(a1 + 40);
      return 0LL;
    }
    return 3221225473LL;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_11:
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 48);
    return 0LL;
  }
  if ( v4 != 2 )
  {
    return 3221266435LL;
  }
  v6 = *(_BYTE *)(a1 + 40);
  if ( !v6 )
  {
    return 3221225473LL;
  }
  *(_BYTE *)(a2 + 28) = v6;
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 48);
  return 0LL;
}
