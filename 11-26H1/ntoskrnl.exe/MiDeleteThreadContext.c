/*
 * XREFs of MiDeleteThreadContext
 * Callers:
 *     MiZeroNodeConductorWait
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiRemoveConductorListZeroThread
 *     ObfDereferenceObjectWithTag
 */

void __fastcall MiDeleteThreadContext(__int64 a1, void *a2)
{
  _QWORD *v3; // rbp
  LONG *v5; // rdi
  KIRQL v6; // dl
  _QWORD *i; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // rax

  v3 = 0LL;
  v5 = (LONG *)(56320LL * *(unsigned int *)(a1 + 56) + 14200 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL));
  v6 = ExAcquireSpinLockExclusive(v5);
  for ( i = *(_QWORD **)(a1 + 216); i != (_QWORD *)(a1 + 216); i = (_QWORD *)*i )
  {
    v3 = i - 20;
    v8 = (_QWORD *)*i;
    if ( (void *)*(i - 11) == a2 )
    {
      if ( (_QWORD *)v8[1] != i || (v9 = (_QWORD *)i[1], (_QWORD *)*v9 != i) )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      v8[1] = v9;
      break;
    }
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v6);
  }
  MiRemoveConductorListZeroThread(a1, (__int64)a2);
  ObfDereferenceObjectWithTag(a2, 'eZmM');
  ExFreePoolWithTag(v3, 0);
}
