/*
 * XREFs of TcpNlClientDeleteLocalAddress @ 0x1C00A65D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpNlClientDeleteLocalAddress(__int64 a1)
{
  __int64 v1; // rdi
  struct _ERESOURCE *v2; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v2 = TcpPortPool;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v2, 1u);
  v3 = *(void **)(v1 + 40);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(v1 + 40) = 0LL;
  }
  ExReleaseResourceLite(v2);
  KeLeaveCriticalRegion();
}
