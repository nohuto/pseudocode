/*
 * XREFs of MiInsertDanglingProtos
 * Callers:
 *     MiFreeProtoPool
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiInsertDanglingProtos(__int64 a1, __int64 a2)
{
  KIRQL v3; // di
  _XSAVE_FORMAT *StateSaveArea; // rax

  *(_QWORD *)(a1 + 16) = a2;
  if ( KeGetCurrentIrql() == 2 )
  {
    v3 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  else
  {
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  StateSaveArea = stru_140E2D510.StateSaveArea;
  if ( *(struct _KTHREAD **)stru_140E2D510.StateSaveArea != (struct _KTHREAD *)&stru_140E2D510.KernelStack )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = &stru_140E2D510.KernelStack;
  *(_QWORD *)(a1 + 8) = StateSaveArea;
  *(_QWORD *)&StateSaveArea->ControlWord = a1;
  stru_140E2D510.StateSaveArea = (_XSAVE_FORMAT *)a1;
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  else
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime, v3);
  }
}
