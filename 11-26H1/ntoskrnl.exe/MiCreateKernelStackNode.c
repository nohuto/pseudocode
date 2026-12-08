/*
 * XREFs of MiCreateKernelStackNode
 * Callers:
 *     MiOutPageSingleKernelStack
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 */

_QWORD *__fastcall MiCreateKernelStackNode(_WORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  _QWORD *v5; // rbx
  KIRQL v6; // al
  _QWORD *v7; // rdx
  bool v8; // r8
  KIRQL v9; // di
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rax

  result = ExAllocatePoolMm(
             64LL,
             48LL,
             1934321997LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v5 = result;
  if ( !result )
  {
    return result;
  }
  result[3] = *a2 - 1LL;
  result[4] = a2[1];
  *((_WORD *)result + 20) = *a1;
  v6 = ExAcquireSpinLockExclusive(&dword_140E34F58);
  v7 = (_QWORD *)qword_140E34F50;
  v8 = 0;
  v9 = v6;
  if ( !qword_140E34F50 )
  {
    goto LABEL_11;
  }
  v10 = v5[3];
  while ( v10 <= v7[3] && v10 < v7[4] )
  {
    v11 = (_QWORD *)*v7;
    if ( !*v7 )
    {
      goto LABEL_11;
    }
LABEL_9:
    v7 = v11;
  }
  v11 = (_QWORD *)v7[1];
  if ( v11 )
  {
    goto LABEL_9;
  }
  v8 = 1;
LABEL_11:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E34F50, (unsigned __int64)v7, v8, v5);
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F58);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34F58, v9);
  }
  return v5;
}
