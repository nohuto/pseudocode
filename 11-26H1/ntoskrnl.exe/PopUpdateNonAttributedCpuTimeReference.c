/*
 * XREFs of PopUpdateNonAttributedCpuTimeReference
 * Callers:
 *     PopFxPlatformStateAvailable
 *     PpmUpdateIdleVeto
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopAccumulateNonActivatedCpuTime
 *     PopAccumulateNonDripsIdleCpuTime
 *     PopDiagTraceNonAttributedCpuReferences
 */

void __fastcall PopUpdateNonAttributedCpuTimeReference(char a1)
{
  KIRQL v2; // di
  char v3; // cl

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140E27488);
  if ( !a1 )
  {
    if ( --dword_140E27484 )
    {
      goto LABEL_3;
    }
    PopAccumulateNonActivatedCpuTime(1, &qword_140E27330, &qword_140E27338);
    v3 = 1;
LABEL_6:
    PopAccumulateNonDripsIdleCpuTime(v3, &qword_140E27340, &qword_140E27348, &qword_140E27350);
    goto LABEL_3;
  }
  if ( ++dword_140E27484 == 1 )
  {
    PopAccumulateNonActivatedCpuTime(0, &qword_140E27330, &qword_140E27338);
    v3 = 0;
    goto LABEL_6;
  }
LABEL_3:
  PopDiagTraceNonAttributedCpuReferences(dword_140E27484);
  KeReleaseSpinLock(&qword_140E27488, v2);
}
