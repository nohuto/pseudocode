/*
 * XREFs of TcpSetAllInterfaceParameters @ 0x1C0119D30
 * Callers:
 *     <none>
 * Callees:
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0124E14 (OlmSetTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // ecx
  _QWORD *v5; // rax

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( !v1 || v1 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 40) < 6u )
    {
      return 3221225507LL;
    }
    else
    {
      v5 = *(_QWORD **)(a1 + 16);
      if ( v5 && *(_QWORD *)(a1 + 32) )
      {
        if ( (int)OlmSetTcpInterfaceParametersByLuid(*v5) < 0 )
          return (unsigned int)-2147483622;
        return v2;
      }
      else
      {
        return 3221225485LL;
      }
    }
  }
  else
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 3) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
}
