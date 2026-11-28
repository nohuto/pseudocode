/*
 * XREFs of FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1401AF810
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPhysicalInterfaceAssociationParameters(__int64 a1)
{
  __int64 v1; // rbx
  __int64 *Interface; // rax
  volatile signed __int32 *v3; // rdi
  unsigned int v4; // ebx

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v1 = *(_QWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (volatile signed __int32 *)Interface;
  if ( Interface )
  {
    v4 = FlpNdisRequest((__int64)Interface, 0, 1, 251724038, v1, 20, 0LL);
    FlpDereferenceInterface(v3);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
