/*
 * XREFs of TcpSetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     OlmSetTcpInterfaceParametersByLuid
 */

__int64 __fastcall TcpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  __int64 *v4; // rax
  _WORD *v5; // rdx
  int v6; // eax
  unsigned int v7; // ecx

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v2 = v1 - 2;
    if ( v2 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
      {
        return 3221225474LL;
      }
      return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 40) < 6u )
  {
    return 3221225507LL;
  }
  v4 = *(__int64 **)(a1 + 16);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v5 = *(_WORD **)(a1 + 32);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  v6 = OlmSetTcpInterfaceParametersByLuid(*v4, v5);
  v7 = 0;
  if ( v6 < 0 )
  {
    return (unsigned int)-2147483622;
  }
  return v7;
}
