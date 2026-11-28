/*
 * XREFs of TcpSetAllInterfaceParameters @ 0x140161860
 * Callers:
 *     <none>
 * Callees:
 *     OlmSetTcpInterfaceParametersByLuid @ 0x140162BCC (OlmSetTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _QWORD *v4; // rax
  int v5; // eax
  unsigned int v6; // ecx

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v2 = v1 - 2;
    if ( v2 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
        return 3221225474LL;
      return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 40) < 6u )
    return 3221225507LL;
  v4 = *(_QWORD **)(a1 + 16);
  if ( !v4 || !*(_QWORD *)(a1 + 32) )
    return 3221225485LL;
  v5 = OlmSetTcpInterfaceParametersByLuid(*v4);
  v6 = 0;
  if ( v5 < 0 )
    return (unsigned int)-2147483622;
  return v6;
}
