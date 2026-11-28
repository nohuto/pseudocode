/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1400ADC5C
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 */

__int64 __fastcall IPSecAcquireReadLockItomIfdb(__int64 a1)
{
  return WfpAcquireFastReadLock(&gItomIfdbLock, a1);
}
