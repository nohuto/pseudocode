/*
 * XREFs of PoFxRemoveDeviceRelation
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 *     PoFxIdleDevice
 *     PopFxActivateDevice
 *     PopFxDereferenceDevice
 *     PopFxIdleComponent
 *     PopFxNextComponentChildRelationSafe
 *     PopFxNextParentRelationSafe
 *     PopFxReferenceDevice
 */

__int64 __fastcall PoFxRemoveDeviceRelation(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rbx
  KIRQL v7; // al
  ULONG_PTR v8; // rsi
  KIRQL v9; // bp
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  char v14; // di
  KIRQL v15; // r12
  KSPIN_LOCK *v16; // rcx
  _QWORD *v17; // rax
  KSPIN_LOCK v18; // rdx
  KSPIN_LOCK *v19; // r8
  KIRQL v20; // al
  __int64 v21; // rdx
  KIRQL v22; // bp
  __int64 i; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741585;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741584;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL);
  if ( !v6 )
  {
    return (unsigned int)-1073741584;
  }
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 88));
  v8 = *(_QWORD *)(v6 + 80);
  v9 = v7;
  if ( !v8 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 88), v7);
    return (unsigned int)-1073741584;
  }
  PopFxReferenceDevice(*(_QWORD *)(v6 + 80), 6);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 88), v9);
  v10 = *(_DWORD *)(v8 + 868);
  if ( !v10 )
  {
    goto LABEL_29;
  }
  v11 = 0LL;
  do
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 872) + 8 * v11);
    v13 = *a3 - *(_QWORD *)v12;
    if ( *a3 == *(_QWORD *)v12 )
    {
      v13 = a3[1] - *(_QWORD *)(v12 + 8);
    }
    if ( !v13 )
    {
      break;
    }
    v12 = 0LL;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < v10 );
  if ( v12 )
  {
    PopFxActivateDevice(*(_QWORD *)(a1 + 96), 0);
    v14 = 0;
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1280));
    v16 = 0LL;
    i = 0LL;
    while ( PopFxNextParentRelationSafe((_QWORD **)(a1 + 1304), (__int64)v16, &i) )
    {
      v16 = (KSPIN_LOCK *)i;
      if ( *(_QWORD *)(i + 24) == v12 )
      {
        *(_DWORD *)(i + 16) &= ~8u;
        v17 = v16 + 7;
        v16[6] = 0LL;
        v18 = v16[7];
        if ( *(KSPIN_LOCK **)(v18 + 8) != v16 + 7 || (v19 = (KSPIN_LOCK *)v16[8], (_QWORD *)*v19 != v17) )
        {
          __fastfail(3u);
        }
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        v14 = 1;
        v16[8] = (KSPIN_LOCK)(v16 + 7);
        *v17 = v17;
        KxReleaseSpinLock(v16 + 1);
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1280), v15);
    if ( v14 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 128));
      v21 = 0LL;
      v22 = v20;
      for ( i = 0LL; PopFxNextComponentChildRelationSafe(v12, v21, &i); v21 = i )
      {
        ;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 128), v22);
      PopFxIdleComponent(v8, *(unsigned int *)(v12 + 16), 2, 0LL);
      v5 = 0;
    }
    else
    {
      v5 = -1073741811;
    }
    PoFxIdleDevice(*(_QWORD *)(a1 + 96));
  }
  else
  {
LABEL_29:
    v5 = -1073741583;
  }
  PopFxDereferenceDevice(v8, 6);
  return v5;
}
