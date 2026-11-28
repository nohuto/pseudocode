/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C007F940
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C007F9B8 (IppQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C007FA94 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  __int64 v5; // rbx
  unsigned int InterfaceProperty; // edi

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(_QWORD *)(a2 + 8),
                        a2 + 16);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v5 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
  return InterfaceProperty;
}
