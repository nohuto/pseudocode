/*
 * XREFs of MiCheckLostBadPageNode
 * Callers:
 *     MiGetListOfPendingBadPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlInsertNodeEx
 */

char __fastcall MiCheckLostBadPageNode(unsigned __int64 a1)
{
  _QWORD *PoolMm; // rax
  _QWORD *v3; // rdi
  bool v4; // si
  KIRQL v5; // bp
  _QWORD *v6; // rcx
  bool v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  bool v10; // zf

  PoolMm = ExAllocatePoolMm(
             64LL,
             32LL,
             1816291661LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v3 = PoolMm;
  if ( !PoolMm )
  {
    return (char)PoolMm;
  }
  v4 = 0;
  v5 = ExAcquireSpinLockExclusive(&dword_140E2EED0);
  if ( (*(_DWORD *)(a1 + 32) & 0x40000000) == 0 )
  {
    goto LABEL_18;
  }
  v6 = (_QWORD *)qword_140E2EEC0;
  if ( qword_140E2EEC0 )
  {
    do
    {
      if ( a1 <= v6[3] )
      {
        if ( a1 >= v6[3] )
        {
          break;
        }
        v6 = (_QWORD *)*v6;
      }
      else
      {
        v6 = (_QWORD *)v6[1];
      }
    }
    while ( v6 );
    if ( v6 )
    {
      goto LABEL_18;
    }
  }
  v3[3] = a1;
  v7 = 0;
  v8 = (_QWORD *)qword_140E2EEC0;
  if ( !qword_140E2EEC0 )
  {
    goto LABEL_17;
  }
  while ( a1 < v8[3] )
  {
    v9 = (_QWORD *)*v8;
    if ( !*v8 )
    {
      goto LABEL_17;
    }
LABEL_15:
    v8 = v9;
  }
  v9 = (_QWORD *)v8[1];
  if ( v9 )
  {
    goto LABEL_15;
  }
  v7 = 1;
LABEL_17:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E2EEC0, (unsigned __int64)v8, v7, v3);
  v10 = qword_140E2EED8-- == 1;
  v3 = 0LL;
  v4 = v10;
LABEL_18:
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EED0, v5);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  LOBYTE(PoolMm) = v4;
  return (char)PoolMm;
}
