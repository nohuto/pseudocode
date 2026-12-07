/*
 * XREFs of PoFxRemoveComponentRelation
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 *     PopFxActivateComponent
 *     PopFxDereferenceDevice
 *     PopFxIdleComponent
 *     PopFxNextComponentChildRelationSafe
 *     PopFxNextParentRelationSafe
 *     PopFxReferenceDevice
 */

__int64 __fastcall PoFxRemoveComponentRelation(ULONG_PTR BugCheckParameter2, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // r13
  KIRQL v9; // al
  ULONG_PTR v10; // rsi
  KIRQL v11; // r14
  unsigned int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx
  KIRQL v18; // r12
  char v19; // di
  _QWORD *v20; // rax
  KSPIN_LOCK v21; // rdx
  KSPIN_LOCK *v22; // r8
  KIRQL v23; // al
  __int64 v24; // rdx
  KIRQL v25; // r14
  __int64 i; // [rsp+70h] [rbp+8h] BYREF

  if ( !BugCheckParameter2 )
  {
    return (unsigned int)-1073741585;
  }
  if ( a2 >= *(_DWORD *)(BugCheckParameter2 + 868) )
  {
    return (unsigned int)-1073741584;
  }
  _mm_lfence();
  if ( !a3 )
  {
    return (unsigned int)-1073741583;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a3 + 312) + 40LL);
  if ( !v7 )
  {
    return (unsigned int)-1073741583;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 872) + 8LL * a2);
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 88));
  v10 = *(_QWORD *)(v7 + 80);
  v11 = v9;
  if ( !v10 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 88), v9);
    return (unsigned int)-1073741583;
  }
  PopFxReferenceDevice(*(_QWORD *)(v7 + 80), 6);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 88), v11);
  v12 = *(_DWORD *)(v10 + 868);
  if ( !v12 )
  {
    goto LABEL_31;
  }
  v13 = 0LL;
  do
  {
    v14 = *(_QWORD *)(*(_QWORD *)(v10 + 872) + 8 * v13);
    v15 = *a4 - *(_QWORD *)v14;
    if ( *a4 == *(_QWORD *)v14 )
    {
      v15 = a4[1] - *(_QWORD *)(v14 + 8);
    }
    if ( !v15 )
    {
      break;
    }
    v14 = 0LL;
    v13 = (unsigned int)(v13 + 1);
  }
  while ( (unsigned int)v13 < v12 );
  if ( v14 )
  {
    PopFxActivateComponent(BugCheckParameter2, v8, 1, 0);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 128));
    v17 = 0LL;
    v18 = v16;
    i = 0LL;
    v19 = 0;
    while ( PopFxNextParentRelationSafe((_QWORD **)(v8 + 456), (__int64)v17, &i) )
    {
      v17 = (KSPIN_LOCK *)i;
      if ( *(_QWORD *)(i + 24) == v14 )
      {
        *(_DWORD *)(i + 16) &= ~8u;
        v20 = v17 + 7;
        v17[6] = 0LL;
        v21 = v17[7];
        if ( *(KSPIN_LOCK **)(v21 + 8) != v17 + 7 || (v22 = (KSPIN_LOCK *)v17[8], (_QWORD *)*v22 != v20) )
        {
          __fastfail(3u);
        }
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        v19 = 1;
        v17[8] = (KSPIN_LOCK)(v17 + 7);
        *v20 = v20;
        KxReleaseSpinLock(v17 + 1);
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 128), v18);
    if ( v19 )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 128));
      v24 = 0LL;
      v25 = v23;
      for ( i = 0LL; PopFxNextComponentChildRelationSafe(v14, v24, &i); v24 = i )
      {
        ;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 128), v25);
      PopFxIdleComponent(v10, *(unsigned int *)(v14 + 16), 2, 0LL);
      v6 = 0;
    }
    else
    {
      v6 = -1073741811;
    }
    PopFxIdleComponent(BugCheckParameter2, *(unsigned int *)(v8 + 16), 2, 0LL);
  }
  else
  {
LABEL_31:
    v6 = -1073741582;
  }
  PopFxDereferenceDevice(v10, 6);
  return v6;
}
