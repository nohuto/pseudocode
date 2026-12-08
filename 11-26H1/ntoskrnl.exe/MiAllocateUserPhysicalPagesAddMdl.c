/*
 * XREFs of MiAllocateUserPhysicalPagesAddMdl
 * Callers:
 *     MiAllocateUserPhysicalPages
 * Callees:
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiFreeAwePagesFromMdl
 *     MiGetAweInfoPartition
 *     MiGetCrossPartitionCharges
 *     MiGetProcessPartition
 *     MiLockAwePagesShared
 *     MiResizeAweBitMap
 *     MiUnlockAweVadsShared
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MiAllocateUserPhysicalPagesAddMdl(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _KPROCESS *v3; // rbp
  __int64 AweInfoPartition; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rdx
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // r12
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v16; // r13
  __int64 v17; // r15
  ULONG_PTR v18; // r8
  int v19; // r13d
  _QWORD *v21; // rbp
  unsigned __int64 v22; // r10
  __int64 v23; // r9
  _QWORD *v24; // r11
  unsigned __int64 v25; // rbx
  __int64 v26; // r9
  int v27; // edx
  unsigned __int64 v28; // [rsp+20h] [rbp-48h]
  unsigned __int64 v29; // [rsp+70h] [rbp+8h]
  __int64 v30; // [rsp+80h] [rbp+18h]
  struct _KLOCK_ENTRIES *v31; // [rsp+88h] [rbp+20h]

  v3 = *(_KPROCESS **)(a1 + 40);
  AweInfoPartition = MiGetAweInfoPartition(v3);
  v9 = (unsigned __int64 *)(v8 + 48);
  v10 = *(struct _KLOCK_ENTRIES **)(a1 + 24);
  v11 = AweInfoPartition;
  v12 = 0LL;
  v31 = v10;
  v28 = (unsigned __int64)*(unsigned int *)(v8 + 40) >> 12;
  v13 = v8 + 48 + 8 * v28;
  do
  {
    v14 = *v9;
    if ( *v9 <= v12 )
    {
      v14 = v12;
    }
    ++v9;
    v12 = v14;
  }
  while ( v9 != (unsigned __int64 *)v13 );
  CurrentThread = KeGetCurrentThread();
  v16 = *(_QWORD *)(a1 + 120);
  v17 = *(_QWORD *)(a1 + 112);
  v30 = v16;
  v29 = v14 / (unsigned __int64)v10;
  while ( 1 )
  {
    if ( !v16 )
    {
      LOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v17, v13, v10);
      if ( (*(_DWORD *)(v17 + 500) & 0x20) != 0 )
      {
        break;
      }
    }
    v18 = MiLockAwePagesShared((__int64)v3, CurrentThread);
    if ( (struct _LIST_ENTRY *)v29 < v3->ProfileListHead.Flink )
    {
      v21 = a3 + 6;
      v22 = *(_QWORD *)(a1 + 24);
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 32LL);
      v24 = &a3[((unsigned __int64)*((unsigned int *)a3 + 10) >> 12) + 6];
      do
      {
        _InterlockedOr((volatile signed __int32 *)(v23 + 4 * ((*v21 / v22) >> 5)), 1 << ((*v21 / v22) & 0x1F));
        ++v21;
      }
      while ( v21 != v24 );
      MiUnlockAweVadsShared(CurrentThread, v18);
      if ( !v16 )
      {
        UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v17);
      }
      *a3 = *a2;
      *a2 = a3;
      v25 = v28 * (_QWORD)v31;
      if ( (*(_DWORD *)a1 & 0x20) == 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v11 + 23464), v25);
        if ( MiGetProcessPartition(*(_QWORD *)(a1 + 104)) != v11 )
        {
          v27 = 4;
          if ( v26 != 1 )
          {
            v27 = 2;
          }
          MiGetCrossPartitionCharges(v11, v27, 1, v25);
        }
      }
      a2[1] += v25;
      return 0LL;
    }
    MiUnlockAweVadsShared(CurrentThread, v18);
    if ( !v16 )
    {
      UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v17);
    }
    v19 = MiResizeAweBitMap((char *)v3);
    if ( v19 < 0 && (struct _LIST_ENTRY *)v29 >= v3->ProfileListHead.Flink )
    {
      MiFreeAwePagesFromMdl((__int64)v3, (ULONG_PTR)a3);
      if ( a3 != a2 + 2 )
      {
        ExFreePoolWithTag(a3, 0);
      }
      return (unsigned int)v19;
    }
    v16 = v30;
  }
  UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, v17);
  MiFreeAwePagesFromMdl((__int64)v3, (ULONG_PTR)a3);
  if ( a3 != a2 + 2 )
  {
    ExFreePoolWithTag(a3, 0);
  }
  return 3221225738LL;
}
