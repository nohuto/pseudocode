/*
 * XREFs of ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 * Callers:
 *     ?_FindAndReferenceExistingKernelmodeAllocation@UmfdAllocation@@CAPEAV1@PEAX@Z
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?IsFontUnreliable@UmfdReliabilityManager@@YA_NUUMFD_RELIABILITY_KEY@@@Z
 *     ?LookUp@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_KPEA_K@Z
 *     ?LookUp@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEAA_NAEBKPEAUSFontReliabilityInfo@UmfdReliabilityManager@@@Z
 *     ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     ?LookupInterlockedExchangePointer@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0PEAPEAX@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     ?UmfdEscEngUnmapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CPrioritizedWriterLock::AcquireShared(volatile signed __int32 *PushLock)
{
  int i; // eax

  _InterlockedAdd(PushLock + 6, 1u);
  for ( i = *((_DWORD *)PushLock + 7); i; i = *((_DWORD *)PushLock + 7) )
  {
    if ( _InterlockedExchangeAdd(PushLock + 6, 0xFFFFFFFF) <= 1
      && *((_DWORD *)PushLock + 7)
      && _InterlockedCompareExchange(PushLock + 4, 1, 0) == -1 )
    {
      _InterlockedExchange(PushLock + 4, 1);
      KeSetEvent(*((PRKEVENT *)PushLock + 1), 0, 0);
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)PushLock, 0);
    ExReleasePushLockSharedEx((PULONG_PTR)PushLock, 0);
    KeLeaveCriticalRegion();
    _InterlockedAdd(PushLock + 6, 1u);
  }
}
