/*
 * XREFs of MiFreeDeferredAcceleratorPool
 * Callers:
 *     MiDeleteHardwareAccelerators
 *     MiSystemPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiWakeList
 */

void MiFreeDeferredAcceleratorPool()
{
  KIRQL v0; // al
  KIRQL v1; // di
  _QWORD *v2; // rbx
  __int64 v3; // rax

  v0 = ExAcquireSpinLockExclusive(&dword_140E368F0);
  ++dword_140E368E0;
  v1 = v0;
  while ( 1 )
  {
    v2 = qword_140E368C8;
    if ( qword_140E368C8 == &qword_140E368C8 )
    {
      break;
    }
    if ( *((PVOID **)qword_140E368C8 + 1) != &qword_140E368C8
      || (v3 = *(_QWORD *)qword_140E368C8, *(PVOID *)(*(_QWORD *)qword_140E368C8 + 8LL) != qword_140E368C8) )
    {
      __fastfail(3u);
    }
    qword_140E368C8 = *(PVOID *)qword_140E368C8;
    *(_QWORD *)(v3 + 8) = &qword_140E368C8;
    if ( v1 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E368F0, v1);
    }
    AccelCloseResource(v2[2]);
    ExFreePoolWithTag(v2, 0);
    ExAcquireSpinLockExclusive(&dword_140E368F0);
  }
  if ( !--dword_140E368E0 && qword_140E368D8 )
  {
    MiWakeList((_QWORD *)qword_140E368D8);
    qword_140E368D8 = 0LL;
  }
  if ( v1 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E368F0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E368F0, v1);
  }
}
