/*
 * XREFs of TcpSetDefaultTemplate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetDefaultTemplate(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  __int64 result; // rax
  _DWORD *v5; // rax
  __int32 *v6; // rcx
  __int32 v7; // ecx

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 && (v2 = v1 - 2) != 0 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      return 3221225474LL;
    }
    if ( v3 == 1 )
    {
      TcpSupplementalRos = 0;
      TcpGlobalDefaultTemplate = TcpipIsServerSKU != 0 ? 7 : 0;
      return 0LL;
    }
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 40) - 1) <= 2 || *(_DWORD *)(a1 + 24) < 4u )
    {
      return 3221225507LL;
    }
    v5 = *(_DWORD **)(a1 + 16);
    *(_DWORD *)(a1 + 40) = 4;
    if ( v5 )
    {
      v6 = *(__int32 **)(a1 + 32);
      if ( v6 )
      {
        if ( *v5 == 6 && (TcpipIsServerSKU || (*v6 & 0xFFFFFFFD) == 0) )
        {
          v7 = *v6;
          if ( v7 < 5 || v7 == 7 )
          {
            TcpSupplementalRos = 1;
            result = 0LL;
            _InterlockedExchange(&TcpGlobalDefaultTemplate, v7);
            return result;
          }
        }
      }
    }
  }
  return 3221225485LL;
}
