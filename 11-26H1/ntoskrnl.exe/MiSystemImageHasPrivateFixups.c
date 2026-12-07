/*
 * XREFs of MiSystemImageHasPrivateFixups
 * Callers:
 *     MiProtoFaultApplyPrivateFixups
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetSystemRegionType
 *     MiOffsetToProtos
 */

signed __int64 __fastcall MiSystemImageHasPrivateFixups(unsigned __int64 a1, unsigned int **a2, unsigned __int64 *a3)
{
  bool v3; // zf
  signed __int64 v8; // rdi
  struct _LIST_ENTRY *i; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v3 = stru_140E2D510.SavedApcState.ApcListHead[1].Blink == (struct _LIST_ENTRY *)&stru_140E2D510.SavedApcState.ApcListHead[1].Blink;
  *a2 = 0LL;
  if ( v3 || (unsigned int)MiGetSystemRegionType(a1) != 11 )
  {
    return 0LL;
  }
  v8 = 0LL;
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0);
  for ( i = stru_140E2D510.SavedApcState.ApcListHead[1].Blink;
        i != (struct _LIST_ENTRY *)&stru_140E2D510.SavedApcStateFill[24];
        i = i->Flink )
  {
    Flink = i[1].Flink;
    if ( a1 >= (unsigned __int64)Flink && (struct _LIST_ENTRY *)a1 <= i[1].Blink )
    {
      v11 = a1 - (_QWORD)Flink;
      if ( _bittest64((const signed __int64 *)i[3].Blink, v11 >> 12) )
      {
        v12 = 0LL;
        *a3 = v11 >> 12;
        v8 = (char *)Flink - (char *)i[2].Flink;
        *a2 = MiOffsetToProtos((__int64)i[2].Blink, v11 & 0xFFFFFFFFFFFFF000uLL, &v12);
      }
      break;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.SchedulerApc.SpareLong0);
  return v8;
}
