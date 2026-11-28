/*
 * XREFs of FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0096350
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C0098764 (FlpFindInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPhysicalInterfaceAssociationParameters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 Interface; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // edi

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL, **(_QWORD **)(a1 + 16), 0LL);
  v3 = (volatile signed __int32 *)Interface;
  if ( Interface )
  {
    v4 = FlpNdisRequest(Interface, 0, 1, 251724038, v1, 20, 0LL);
    if ( _InterlockedExchangeAdd(v3 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v3);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
