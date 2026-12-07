/*
 * XREFs of PspSetJobFreezeCountCallback
 * Callers:
 *     <none>
 * Callees:
 *     PspComputeExecutionState
 */

__int64 __fastcall PspSetJobFreezeCountCallback(_DWORD *a1, __int64 *a2)
{
  __int64 v3; // rdx
  int v4; // eax
  int v5; // r8d
  int v6; // eax
  char v7; // al
  __int64 v8; // r9
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax

  v3 = *a2;
  if ( (*(_DWORD *)v3 & 1) != 0 )
  {
    v4 = a1[266];
    v5 = v4 - 1;
    v6 = v4 + 1;
    if ( !*(_BYTE *)(v3 + 4) )
    {
      v6 = v5;
    }
    a1[266] = v6;
    if ( (*(_DWORD *)*a2 & 8) == 0 )
    {
      v10 = a1[267];
      if ( *(_BYTE *)(*a2 + 4) )
      {
        v11 = v10 + 1;
      }
      else
      {
        v11 = v10 - 1;
      }
      a1[267] = v11;
    }
  }
  if ( (*(_DWORD *)*a2 & 4) != 0 )
  {
    v12 = a1[269];
    if ( *(_BYTE *)(*a2 + 5) )
    {
      v13 = v12 + 1;
    }
    else
    {
      v13 = v12 - 1;
    }
    a1[269] = v13;
  }
  v7 = PspComputeExecutionState((__int64)a1);
  *(_BYTE *)(v8 + 8) = v7;
  return 0LL;
}
