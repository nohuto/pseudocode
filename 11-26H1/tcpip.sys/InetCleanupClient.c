/*
 * XREFs of InetCleanupClient
 * Callers:
 *     InetDereferenceClient
 *     TcpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     InetDereferenceTransport
 */

void __fastcall InetCleanupClient(__int64 a1)
{
  __int64 v1; // rax
  void (*v3)(void); // rax
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v3 = *(void (**)(void))(v1 + 640);
    if ( v3 )
    {
      v3();
    }
    InetDereferenceTransport(*(volatile signed __int64 **)(a1 + 32));
  }
  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    NmrProviderDetachClientComplete(v4);
  }
}
