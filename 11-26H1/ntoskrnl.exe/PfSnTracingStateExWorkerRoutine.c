/*
 * XREFs of PfSnTracingStateExWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 */

void __fastcall PfSnTracingStateExWorkerRoutine(PVOID P)
{
  PVOID v2; // rcx
  PVOID *v3; // rax

  ExAcquireFastMutex(&unk_140E67618);
  if ( unk_140E67654 == 2 )
  {
    KeReleaseGuardedMutex(&unk_140E67618);
  }
  else
  {
    unk_140E67654 = 1;
    while ( unk_140E67608 != &unk_140E67608 )
    {
      v2 = unk_140E67610;
      if ( *(PVOID **)unk_140E67610 != &unk_140E67608
        || (v3 = (PVOID *)*((_QWORD *)unk_140E67610 + 1), *v3 != unk_140E67610) )
      {
        __fastfail(3u);
      }
      unk_140E67610 = (PVOID)*((_QWORD *)unk_140E67610 + 1);
      *v3 = &unk_140E67608;
      ExFreePoolWithTag(v2, 0);
      --unk_140E67650;
    }
    KeReleaseGuardedMutex(&unk_140E67618);
    if ( unk_140E67658 )
    {
      KeSetEvent(unk_140E67658, 0, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
