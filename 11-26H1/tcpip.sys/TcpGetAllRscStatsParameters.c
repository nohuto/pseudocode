/*
 * XREFs of TcpGetAllRscStatsParameters
 * Callers:
 *     <none>
 * Callees:
 *     OlmTcpRscGetAllStats
 */

__int64 __fastcall TcpGetAllRscStatsParameters(__int64 a1)
{
  int v1; // edx
  bool *v2; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) >= 2 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) == 8 && (unsigned int)(*(_DWORD *)(a1 + 64) - 1) > 0x3E )
    {
      v2 = *(bool **)(a1 + 56);
      if ( v2 )
      {
        *(_DWORD *)(a1 + 64) = 64;
        return OlmTcpRscGetAllStats(*(void **)(a1 + 16), v2);
      }
      return 3221225485LL;
    }
    return 3221225507LL;
  }
}
