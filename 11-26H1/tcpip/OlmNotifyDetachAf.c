/*
 * XREFs of OlmNotifyDetachAf @ 0x140162980
 * Callers:
 *     TcpDetachAf @ 0x14016A650 (TcpDetachAf.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x140001008 (OlmDeactivateAfInterface.c)
 */

void __fastcall OlmNotifyDetachAf(__int16 a1)
{
  __int64 *v1; // rbx
  KIRQL v3; // di
  __int64 *v4; // rcx

  v1 = (__int64 *)InterfaceList;
  ExAcquireFastMutex(&InterfaceListMutex);
  v3 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  while ( v1 != &InterfaceList )
  {
    v4 = v1;
    v1 = (__int64 *)*v1;
    OlmDeactivateAfInterface(v4, a1);
  }
  KeReleaseSpinLock(&InterfaceListLock, v3);
  ExReleaseFastMutex(&InterfaceListMutex);
}
