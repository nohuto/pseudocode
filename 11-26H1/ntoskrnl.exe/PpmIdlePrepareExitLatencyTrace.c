/*
 * XREFs of PpmIdlePrepareExitLatencyTrace
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     <none>
 */

char __fastcall PpmIdlePrepareExitLatencyTrace(__int64 a1, int a2)
{
  char result; // al
  int v3; // eax
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // eax

  result = 0;
  if ( a2 != -1 )
  {
    v3 = *(_DWORD *)(a1 + 20);
    if ( v3 )
    {
      v4 = v3 - 1;
      *(_DWORD *)(a1 + 20) = v4;
      if ( v4 )
      {
        return 0;
      }
    }
    v5 = PpmExitLatencySamplingPercentage;
    if ( (unsigned int)PpmExitLatencySamplingPercentage <= 0x64 )
    {
      v6 = 0;
      if ( !PpmExitLatencySamplingPercentage )
      {
        goto LABEL_8;
      }
    }
    else
    {
      v5 = 100;
    }
    v6 = 0x64 / v5;
LABEL_8:
    *(_DWORD *)(a1 + 20) = v6;
    if ( v6 )
    {
      result = 1;
      *(_BYTE *)(a1 + 3) = 1;
      return result;
    }
    return 0;
  }
  return result;
}
