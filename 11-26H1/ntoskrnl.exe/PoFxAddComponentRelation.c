/*
 * XREFs of PoFxAddComponentRelation
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool2
 *     ExReleaseSpinLockExclusive
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxActivateComponent
 *     PopFxDereferenceDevice
 *     PopFxIdleComponent
 *     PopFxReferenceDevice
 */

__int64 __fastcall PoFxAddComponentRelation(ULONG_PTR BugCheckParameter2, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdi
  LONG *v8; // rbx
  __int64 v9; // rbp
  KIRQL v10; // al
  ULONG_PTR v11; // rdi
  KIRQL v12; // r14
  unsigned int v13; // r8d
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v18; // r14
  _QWORD *v19; // r15
  _QWORD *v20; // r12
  KIRQL v21; // al
  _QWORD *v22; // rdx
  KIRQL v23; // al
  _QWORD *v24; // rdx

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
  v8 = (LONG *)(v7 + 88);
  v9 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 872) + 8LL * a2);
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 88));
  v11 = *(_QWORD *)(v7 + 80);
  v12 = v10;
  if ( !v11 )
  {
    ExReleaseSpinLockExclusive(v8, v10);
    return (unsigned int)-1073741583;
  }
  PopFxReferenceDevice(v11, 6);
  ExReleaseSpinLockExclusive(v8, v12);
  v13 = *(_DWORD *)(v11 + 868);
  if ( !v13 )
  {
    goto LABEL_27;
  }
  v14 = 0LL;
  do
  {
    v15 = *(_QWORD **)(*(_QWORD *)(v11 + 872) + 8 * v14);
    v16 = *a4 - *v15;
    if ( *a4 == *v15 )
    {
      v16 = a4[1] - v15[1];
    }
    if ( !v16 )
    {
      break;
    }
    v15 = 0LL;
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < v13 );
  if ( v15 )
  {
    if ( (_QWORD *)v9 == v15
      || (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 864), 0, 0) & 1) != 0
      || (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 864), 0, 0) & 1) != 0 )
    {
      v6 = -1073741811;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'MXFP');
      v18 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1;
        v19 = Pool2 + 4;
        Pool2[1] = 0LL;
        v20 = Pool2 + 7;
        Pool2[5] = Pool2 + 4;
        Pool2[4] = Pool2 + 4;
        Pool2[8] = Pool2 + 7;
        Pool2[7] = Pool2 + 7;
        *((_DWORD *)Pool2 + 4) |= 0xEu;
        Pool2[3] = v15;
        Pool2[6] = v9 + 128;
        PopFxActivateComponent(v11, (__int64)v15, 1, 0);
        PopFxActivateComponent(BugCheckParameter2, v9, 1, 0);
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 128));
        v22 = *(_QWORD **)(v9 + 464);
        if ( *v22 != v9 + 456
          || (*v20 = v9 + 456,
              v18[8] = v22,
              *v22 = v20,
              *(_QWORD *)(v9 + 464) = v20,
              KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 128), v21),
              v23 = KeAcquireSpinLockRaiseToDpc(v15 + 16),
              v24 = (_QWORD *)v15[56],
              (_QWORD *)*v24 != v15 + 55) )
        {
          __fastfail(3u);
        }
        *v19 = v15 + 55;
        v18[5] = v24;
        *v24 = v19;
        v15[56] = v19;
        KeReleaseSpinLock(v15 + 16, v23);
        PopFxIdleComponent(BugCheckParameter2, *(unsigned int *)(v9 + 16), 2, 0LL);
        v6 = 0;
      }
      else
      {
        v6 = -1073741670;
      }
    }
  }
  else
  {
LABEL_27:
    v6 = -1073741582;
  }
  PopFxDereferenceDevice(v11, 6);
  return v6;
}
