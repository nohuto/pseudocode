/*
 * XREFs of IPsecOffloadIfCapacity @ 0x1C0208988
 * Callers:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C02074BC (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C00054D4 (AleReleaseEndpointLock.c)
 *     IPSecDeRefItomIf @ 0x1C0091278 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x1C0172C3C (IPSecAcquireLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01FCFE8 (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecOffloadIfCapacity(__int64 a1, __int64 *a2)
{
  bool v2; // di
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( !IPSecFindAndRefUpInterface(a2, (int)a2, &v8) )
  {
    v3 = v8;
    IPSecAcquireLockItomIf((__int64)v8, &v7);
    v2 = *((_DWORD *)v3 + 17) < *((_DWORD *)v3 + 25);
    AleReleaseEndpointLock(v4, &v7);
    IPSecDeRefItomIf(v5, (__int64)&v8);
  }
  return v2;
}
