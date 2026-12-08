/*
 * XREFs of MiCombiningInProgress
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiFlushEntireTbDueToAttributeChange
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiCombiningInProgress(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // r14
  KIRQL v7; // bp
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  bool v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rcx

  v3 = *a1;
  v7 = ExAcquireSpinLockExclusive(&dword_140E2EE00);
  if ( !a3 )
  {
    v14 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) == a2 )
    {
      v15 = (_QWORD *)a2[1];
      if ( (_QWORD *)*v15 == a2 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E2EE08, (__int64)(a2 + 2));
        --*((_DWORD *)a1 + 16);
        if ( dword_140E2EE04 == 1 )
        {
          MiFlushEntireTbDueToAttributeChange();
        }
        --dword_140E2EE04;
        goto LABEL_18;
      }
    }
LABEL_21:
    __fastfail(3u);
  }
  ++*((_DWORD *)a1 + 16);
  ++dword_140E2EE04;
  if ( !dword_140E2EE18 )
  {
    dword_140E2EE18 = 1;
    qword_140E2EE10 = _InterlockedIncrement64(&PsNextSecurityDomain);
  }
  CurrentThread = KeGetCurrentThread();
  memset_0(a2, 0, 0x50uLL);
  v9 = (_QWORD *)(v3 + 17664);
  a2[5] = CurrentThread;
  v10 = *(_QWORD *)(v3 + 17664);
  if ( *(_QWORD *)(v10 + 8) != v3 + 17664 )
  {
    goto LABEL_21;
  }
  *a2 = v10;
  v11 = 0;
  a2[1] = v9;
  *(_QWORD *)(v10 + 8) = a2;
  *v9 = a2;
  v12 = (_QWORD *)qword_140E2EE08;
  if ( !qword_140E2EE08 )
  {
    goto LABEL_12;
  }
  while ( (unsigned __int64)CurrentThread < v12[3] )
  {
    v13 = (_QWORD *)*v12;
    if ( !*v12 )
    {
      goto LABEL_12;
    }
LABEL_10:
    v12 = v13;
  }
  v13 = (_QWORD *)v12[1];
  if ( v13 )
  {
    goto LABEL_10;
  }
  v11 = 1;
LABEL_12:
  RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E2EE08, (unsigned __int64)v12, v11, a2 + 2);
LABEL_18:
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EE00);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EE00, v7);
  }
}
