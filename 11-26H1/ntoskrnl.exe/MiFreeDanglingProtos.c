/*
 * XREFs of MiFreeDanglingProtos
 * Callers:
 *     MiSystemPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiOkToDeleteProtos
 */

void MiFreeDanglingProtos()
{
  struct _KTHREAD *v0; // rax
  struct _LIST_ENTRY *v1; // rcx
  PVOID *v2; // rax
  struct _KTHREAD **KernelStack; // rbx
  PVOID v4; // rcx
  __int64 v5; // rax
  KIRQL v6; // al
  KIRQL v7; // di
  struct _KTHREAD *v8; // rsi
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  if ( stru_140E2D510.KernelStack != &stru_140E2D510.KernelStack )
  {
    p_P = &P;
    P = &P;
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
    KernelStack = (struct _KTHREAD **)stru_140E2D510.KernelStack;
    v7 = v6;
    if ( stru_140E2D510.KernelStack != &stru_140E2D510.KernelStack )
    {
      do
      {
        v8 = *KernelStack;
        if ( (unsigned int)MiOkToDeleteProtos((ULONG_PTR)KernelStack, (__int64)KernelStack[2], 1) )
        {
          v0 = *KernelStack;
          if ( (struct _KTHREAD **)(*KernelStack)->Header.WaitListHead.Flink != KernelStack
            || (v1 = (struct _LIST_ENTRY *)KernelStack[1], (struct _KTHREAD **)v1->Flink != KernelStack)
            || (v1->Flink = (struct _LIST_ENTRY *)v0, v0->Header.WaitListHead.Flink = v1, v2 = p_P, *p_P != &P) )
          {
LABEL_3:
            __fastfail(3u);
          }
          KernelStack[1] = (struct _KTHREAD *)p_P;
          *KernelStack = (struct _KTHREAD *)&P;
          *v2 = KernelStack;
          p_P = (PVOID *)KernelStack;
        }
        KernelStack = (struct _KTHREAD **)v8;
      }
      while ( v8 != (struct _KTHREAD *)&stru_140E2D510.KernelStack );
    }
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
    }
    else
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime, v7);
    }
    while ( 1 )
    {
      v4 = P;
      if ( P == &P )
      {
        break;
      }
      if ( *((PVOID **)P + 1) != &P )
      {
        goto LABEL_3;
      }
      v5 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        goto LABEL_3;
      }
      P = *(PVOID *)P;
      *(_QWORD *)(v5 + 8) = &P;
      ExFreePoolWithTag(v4, 0);
    }
  }
}
