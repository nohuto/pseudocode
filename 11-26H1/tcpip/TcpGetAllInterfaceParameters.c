/*
 * XREFs of TcpGetAllInterfaceParameters @ 0x140160240
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x14012C7E0 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpGetAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  __int64 *v3; // rax
  __int64 v4; // rdx
  bool v5; // cf
  _OWORD *v6; // r8
  int TcpInterfaceParametersByLuid; // eax
  unsigned int v8; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 48) < 6u )
    return 3221225507LL;
  v3 = *(__int64 **)(a1 + 16);
  if ( !v3 )
    return 3221225485LL;
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v4 )
    return 3221225485LL;
  v5 = *(_DWORD *)(a1 + 80) < 0x10u;
  v6 = *(_OWORD **)(a1 + 72);
  *(_DWORD *)(a1 + 48) = 6;
  if ( !v5 )
    *(_DWORD *)(a1 + 80) = 16;
  TcpInterfaceParametersByLuid = OlmQueryTcpInterfaceParametersByLuid(*v3, v4, v6);
  v8 = 0;
  if ( TcpInterfaceParametersByLuid < 0 )
    return (unsigned int)-2147483622;
  return v8;
}
