/*
 * XREFs of IpNlpDereferenceCompartment @ 0x140066130
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 */

void __fastcall IpNlpDereferenceCompartment(__int64 a1)
{
  __int64 v1; // rbx
  signed __int64 v2; // rax
  bool v3; // zf
  bool v4; // sf
  bool v5; // of
  signed __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 8);
  IppDereferenceNlClient(*(PVOID *)a1);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 32), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = __OFSUB__(v2, 1LL);
  v3 = v2 == 1;
  v4 = v2 - 1 < 0;
  v6 = v2 - 1;
  if ( v4 ^ v5 | v3 )
  {
    if ( v6 )
      __fastfail(0xEu);
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
  }
}
