/*
 * XREFs of PfSnNameRemove
 * Callers:
 *     PfSnNameRemoveAll
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     KiLowerIrqlProcessIrqlFlags
 *     RtlRbRemoveNode
 */

__int64 __fastcall PfSnNameRemove(__int64 a1, _RTL_BALANCED_NODE *a2)
{
  LONG *v2; // r14
  KIRQL v5; // al
  __int64 v6; // rdx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  int v10; // edx
  unsigned __int64 v11; // rax
  _RTL_BALANCED_NODE **v13; // rcx
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v2 = (LONG *)(a1 + 576);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 576));
  v6 = *(_QWORD *)(a1 + 528);
  v7 = a1 + 520;
  v8 = *(_QWORD *)(a1 + 520);
  v9 = v5;
  if ( (v6 & 1) != 0 )
  {
    if ( !v8 )
    {
LABEL_9:
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        *v2 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v2, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(v9);
      return 0LL;
    }
    v8 ^= v7;
  }
  v10 = v6 & 1;
  if ( !v8 )
  {
    goto LABEL_9;
  }
  while ( *(_QWORD *)(v8 + 24) > (unsigned __int64)a2 )
  {
    v11 = *(_QWORD *)v8;
    if ( v10 && v11 )
    {
LABEL_22:
      v8 ^= v11;
      goto LABEL_8;
    }
LABEL_7:
    v8 = v11;
LABEL_8:
    if ( !v8 )
    {
      goto LABEL_9;
    }
  }
  if ( *(_QWORD *)(v8 + 24) < (unsigned __int64)a2 )
  {
    v11 = *(_QWORD *)(v8 + 8);
    if ( v10 && v11 )
    {
      goto LABEL_22;
    }
    goto LABEL_7;
  }
  RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 520), (PRTL_BALANCED_NODE)v8);
  ExReleaseSpinLockExclusive(v2, v9);
  if ( *(_QWORD *)(v8 + 32) != 10LL )
  {
    KeBugCheckEx(0x191u, 0x72DuLL, 0LL, 0LL, 0LL);
  }
  v13 = (_RTL_BALANCED_NODE **)(a1 + 488);
  if ( a1 + 488 < v7 )
  {
    do
    {
      if ( *v13 == a2 )
      {
        *v13 = 0LL;
      }
      ++v13;
    }
    while ( (unsigned __int64)v13 < v7 );
  }
  ExFreePoolWithTag((PVOID)v8, 0);
  return 1LL;
}
