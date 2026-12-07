/*
 * XREFs of CmFcManagerNotifyFeatureUsage
 * Callers:
 *     RtlNotifyFeatureUsage
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     CmpWorkItemQueueWork
 *     KeGetEffectiveIrql
 *     KeLeaveCriticalRegion
 *     KiInsertQueueDpc
 *     RtlAcquireSwapReference
 *     RtlpFcAddDelayedUsageReportToBuffer
 *     RtlReleaseSwapReference
 */

__int64 __fastcall CmFcManagerNotifyFeatureUsage(__int64 a1, _QWORD *a2)
{
  char v3; // bp
  unsigned __int8 EffectiveIrql; // si
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v6; // rdi
  unsigned __int32 *v7; // rcx
  int v8; // ebx

  v3 = 0;
  EffectiveIrql = KeGetEffectiveIrql();
  if ( EffectiveIrql < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v3 = 1;
  }
  v6 = (unsigned int)RtlAcquireSwapReference(qword_140EFBFB8);
  v7 = (unsigned __int32 *)qword_140EFBFE0[v6];
  if ( v7 )
  {
    v8 = RtlpFcAddDelayedUsageReportToBuffer(v7, a2);
    if ( v8 >= 0 )
    {
      RtlReleaseSwapReference(qword_140EFBFB8, (unsigned int)v6);
      if ( byte_140EFBFD8 )
      {
        if ( EffectiveIrql >= 2u )
        {
          KiInsertQueueDpc((ULONG_PTR)&dword_140EFBFF0, 0LL, 0LL, 0LL, 0);
        }
        else
        {
          CmpWorkItemQueueWork(&stru_140EFC030);
        }
      }
      v8 = 0;
      goto LABEL_12;
    }
  }
  else
  {
    v8 = -1073741670;
  }
  if ( (_DWORD)v6 != -1 )
  {
    RtlReleaseSwapReference(qword_140EFBFB8, (unsigned int)v6);
  }
LABEL_12:
  if ( v3 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v8;
}
