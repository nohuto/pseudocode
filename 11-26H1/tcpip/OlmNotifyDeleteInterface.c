/*
 * XREFs of OlmNotifyDeleteInterface @ 0x140001300
 * Callers:
 *     TcpNlClientDeleteInterface @ 0x1400012E0 (TcpNlClientDeleteInterface.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x140001008 (OlmDeactivateAfInterface.c)
 *     OlmSearchInterface @ 0x140001A6C (OlmSearchInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall OlmNotifyDeleteInterface(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  __int64 *v5; // rax

  (*((void (__fastcall **)(_QWORD))TcpRssControl + 1))(*(unsigned __int16 *)(a1 + 24));
  ExAcquireFastMutex(&InterfaceListMutex);
  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v5 = (__int64 *)OlmSearchInterface(a2);
  if ( v5 )
    OlmDeactivateAfInterface(v5, *(_WORD *)(a1 + 24));
  KeReleaseSpinLock(&InterfaceListLock, v4);
  ExReleaseFastMutex(&InterfaceListMutex);
}
