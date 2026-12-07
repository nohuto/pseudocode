/*
 * XREFs of TcpGetDefaultTemplate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetDefaultTemplate(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ecx
  _DWORD *v3; // rax
  _DWORD *v4; // rdx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 2 || *(_DWORD *)(a1 + 24) < 4u )
    {
      return (unsigned int)-1073741789;
    }
    v3 = *(_DWORD **)(a1 + 16);
    *(_DWORD *)(a1 + 48) = 4;
    if ( v3 )
    {
      v4 = *(_DWORD **)(a1 + 40);
      if ( v4 )
      {
        if ( *v3 == 6 )
        {
          v2 = 0;
          *v4 = TcpGlobalDefaultTemplate;
          return v2;
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)(v1 - 1) > 1 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)-1073741822;
}
