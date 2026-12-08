/*
 * XREFs of MiReplaceSystemProtoPtesNode
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiObtainProtoBaseFromNode
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiReplaceSystemProtoPtesNode(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbp
  KIRQL v5; // si
  bool v6; // r8
  _QWORD *CycleTime; // r10
  _QWORD *v8; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v4 = MiObtainProtoBaseFromNode(a1, &v9);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&stru_140E2D510.CycleTime, (__int64)a1);
  a1[3] &= ~8uLL;
  v6 = 0;
  CycleTime = (_QWORD *)stru_140E2D510.CycleTime;
  if ( !stru_140E2D510.CycleTime )
  {
    goto LABEL_8;
  }
  while ( v4 >= MiObtainProtoBaseFromNode(CycleTime, &v9) )
  {
    v8 = (_QWORD *)CycleTime[1];
    if ( !v8 )
    {
      v6 = 1;
      goto LABEL_8;
    }
LABEL_6:
    CycleTime = v8;
  }
  v8 = (_QWORD *)*CycleTime;
  if ( *CycleTime )
  {
    goto LABEL_6;
  }
  v6 = 0;
LABEL_8:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&stru_140E2D510.CycleTime, (unsigned __int64)CycleTime, v6, a2);
  a2[3] |= 8uLL;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime);
  }
  else
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&stru_140E2D510.CurrentRunTime, v5);
  }
}
