/*
 * XREFs of TcpGetAllRscStatsParameters @ 0x1400A7240
 * Callers:
 *     <none>
 * Callees:
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 */

__int64 __fastcall TcpGetAllRscStatsParameters(__int64 a1)
{
  int v1; // edx
  void *v2; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) >= 2 )
      return 3221225485LL;
    return 3221225474LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) == 8 && (unsigned int)(*(_DWORD *)(a1 + 64) - 1) > 0x3E )
    {
      v2 = *(void **)(a1 + 56);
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
