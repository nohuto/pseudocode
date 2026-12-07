/*
 * XREFs of MiWaitForInFlightAcceleratorDeletions
 * Callers:
 *     MiDeleteHardwareAccelerators
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForGate
 */

void MiWaitForInFlightAcceleratorDeletions()
{
  KIRQL v0; // al
  __int64 v1; // [rsp+20h] [rbp-20h] BYREF
  __int64 v2; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v3[2]; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0LL;
  v3[1] = v3;
  v2 = 393479LL;
  v3[0] = v3;
  v0 = ExAcquireSpinLockExclusive(&dword_140E368F0);
  if ( dword_140E368E0 )
  {
    v1 = qword_140E368D8;
    qword_140E368D8 = (__int64)&v1;
    if ( v0 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E368F0, v0);
    }
    KeWaitForGate((__int64)&v2, 19, 0);
  }
  else if ( v0 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E368F0, v0);
  }
}
