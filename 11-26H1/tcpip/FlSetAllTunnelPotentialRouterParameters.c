/*
 * XREFs of FlSetAllTunnelPotentialRouterParameters @ 0x1401AF8B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPotentialRouterParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 *Interface; // rdi
  unsigned int v5; // ebx

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 == 4 )
  {
    if ( *(_DWORD *)(a1 + 24) != 8 || v2 )
      return 3221225485LL;
  }
  else if ( v1 != 2 || !v2 )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  if ( Interface )
  {
    v5 = FlpNdisRequest((__int64)Interface, 0, 1, 251724055, v2, v2 != 0 ? 4 : 0, 0LL);
    FlpDereferenceInterface((volatile signed __int32 *)Interface);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v5;
}
