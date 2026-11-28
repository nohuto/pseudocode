/*
 * XREFs of TcpSetAllPortPropertyParameters @ 0x1401618D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyDeleteAllParameters @ 0x140160F1C (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertyResetAllObjects @ 0x14016118C (TcpPortPropertyResetAllObjects.c)
 *     TcpPortPropertySetAllParameters @ 0x140161284 (TcpPortPropertySetAllParameters.c)
 */

__int64 __fastcall TcpSetAllPortPropertyParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  _WORD *v5; // rcx
  int *v6; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  if ( !v1 || (v2 = v1 - 2) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) >= 4u )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_DWORD *)(a1 + 40) >= 4u )
        {
          v6 = *(int **)(a1 + 32);
          if ( v6 )
            return TcpPortPropertySetAllParameters(*(_WORD **)(a1 + 16), v6, 0);
        }
      }
    }
    return 3221225507LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( *(_DWORD *)(a1 + 24) >= 4u )
    {
      v5 = *(_WORD **)(a1 + 16);
      if ( v5 )
        return TcpPortPropertyDeleteAllParameters(v5);
    }
    return 3221225507LL;
  }
  if ( v3 != 1 )
    return 3221225485LL;
  TcpPortPropertyResetAllObjects();
  return 0LL;
}
