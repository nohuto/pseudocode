/*
 * XREFs of FlSetAllTunnelPotentialRouterParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpNdisRequest
 */

__int64 __fastcall FlSetAllTunnelPotentialRouterParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 *Interface; // rdi
  unsigned int v5; // ebx

  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 == 4 )
  {
    if ( *(_DWORD *)(a1 + 24) != 8 || v2 )
    {
      return 3221225485LL;
    }
  }
  else if ( v1 != 2 || !v2 )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  if ( Interface )
  {
    v5 = FlpNdisRequest((__int64)Interface, 0, 1u, 251724055, v2, v2 != 0 ? 4 : 0, 0LL);
    FlpDereferenceInterface((__int64)Interface);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v5;
}
