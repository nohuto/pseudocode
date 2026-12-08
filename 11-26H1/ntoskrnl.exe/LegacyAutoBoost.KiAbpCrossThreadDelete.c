/*
 * XREFs of ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 * Callers:
 *     KeDeleteMutant
 * Callees:
 *     ?KiAbCrossThreadRelease@LegacyAutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 *     KeAbThreadAreAllEntriesFree
 *     KeGenericCallDpcEx
 *     KeWaitForSingleObject
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiInsertQueueDpc
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadLockLowerIrql
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

void __fastcall LegacyAutoBoost::KiAbpCrossThreadDelete(struct _KTHREAD *this, AutoBoost *a2, struct _KTHREAD *a3)
{
  struct _KTHREAD *v5; // rdx
  __int64 v6; // r8
  unsigned int i; // edx
  unsigned int v9; // ecx
  __int64 v10; // r10
  _QWORD *v11; // r14
  struct _KTHREAD *v12; // r9
  char v13; // al
  int v14; // eax
  __int64 v15; // rdi
  volatile __int64 *v16; // rsi
  int v17; // r12d
  unsigned __int64 v18; // rcx
  char v19; // al
  __int64 v20; // r15
  __int64 v21; // r15
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // rax
  struct _KLOCK_ENTRY *v25; // rdx
  __int64 v26; // rcx
  volatile __int64 *v27; // rcx
  unsigned __int8 v28; // al
  int v29; // edi
  signed __int32 v30[8]; // [rsp+0h] [rbp-A9h] BYREF
  __int128 v31; // [rsp+30h] [rbp-79h] BYREF
  __int128 v32; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int64 *v33; // [rsp+50h] [rbp-59h]
  __int128 Object; // [rsp+58h] [rbp-51h] BYREF
  __int128 v35; // [rsp+68h] [rbp-41h]
  __int128 v36; // [rsp+78h] [rbp-31h]
  _WORD BugCheckParameter2[8]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-9h]
  void (__fastcall *v39)(LegacyAutoBoost *, _KEVENT *, struct _KTHREAD *, struct AutoBoost::_AB_BOOST_CONTEXT *); // [rsp+A8h] [rbp-1h]
  __int128 *p_Object; // [rsp+B0h] [rbp+7h]
  __int64 v41; // [rsp+C8h] [rbp+1Fh]
  int v42; // [rsp+120h] [rbp+77h] BYREF
  _KSCHEDULING_GROUP_POLICY v43; // [rsp+128h] [rbp+7Fh] BYREF

  Object = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  memset_0(BugCheckParameter2, 0, 0x40uLL);
  v42 = 0;
  v31 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  if ( (unsigned int)KeAbThreadAreAllEntriesFree(a2, v5) )
  {
    return;
  }
  v6 = *((_QWORD *)a2 + 142);
  for ( i = ((1LL << *(_BYTE *)(v6 + 12)) - 1) ^ (unsigned __int16)(*(_WORD *)(v6 + 8) | *(_WORD *)(v6 + 10));
        ;
        i &= ~(1 << v9) )
  {
    if ( !_BitScanReverse(&v9, i) )
    {
      return;
    }
    v10 = 88LL * v9;
    v11 = (_QWORD *)(v10 + v6 + 16);
    v12 = (struct _KTHREAD *)*v11;
    if ( (*v11 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)this & 0x7FFFFFFFFFFFFFFCLL) )
    {
      if ( *(_BYTE *)(v6 + v10 + 26) )
      {
        break;
      }
    }
  }
  if ( (__int64)v12 < 0 )
  {
    v13 = *(_BYTE *)v11 | 1;
    goto LABEL_54;
  }
  KiAcquireThreadLockRaiseToDpc((__int64)a2, (unsigned __int8 *)&v42);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = *((unsigned __int8 *)a2 + 388);
        v15 = 0LL;
        v16 = 0LL;
        v17 = v14;
        v18 = (unsigned int)(v14 - 1);
        if ( v14 == 1 )
        {
          break;
        }
        if ( v14 == 2 )
        {
LABEL_17:
          v20 = *((unsigned int *)a2 + 134);
          if ( (int)v20 >= 0 )
          {
            v15 = KiProcessorBlock[v20];
            KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v15, 0, (_QWORD *)&v31 + 1);
            if ( a2 == *(AutoBoost **)(v15 + 8) )
            {
              goto LABEL_48;
            }
            if ( *((_BYTE *)a2 + 388) == 2 && *((_DWORD *)a2 + 134) == (_DWORD)v20 )
            {
              __fastfail(0x4Au);
            }
            goto LABEL_46;
          }
        }
        else
        {
          v18 = (unsigned int)(v14 - 3);
          if ( v14 != 3 )
          {
            if ( v14 != 5 )
            {
              goto LABEL_48;
            }
            v19 = *((_BYTE *)a2 + 112) & 7;
            if ( v19 == 1 || (unsigned __int8)(v19 - 3) <= 3u )
            {
              goto LABEL_48;
            }
            v17 = 2;
            goto LABEL_17;
          }
          v21 = *((unsigned int *)a2 + 134);
          if ( (int)v21 >= 0 )
          {
            v15 = KiProcessorBlock[v21];
            KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v15, 0, (_QWORD *)&v31 + 1);
            if ( a2 == *(AutoBoost **)(v15 + 16) )
            {
              goto LABEL_48;
            }
            if ( *((_BYTE *)a2 + 388) == 3 && *((_DWORD *)a2 + 134) == (_DWORD)v21 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_46;
          }
        }
      }
      v22 = *((unsigned int *)a2 + 134);
      if ( (int)v22 < 0 )
      {
        break;
      }
      v15 = KiProcessorBlock[v22];
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v15, 0, (_QWORD *)&v31 + 1);
      if ( *((_BYTE *)a2 + 388) == 1 && *((_DWORD *)a2 + 134) == (_DWORD)v22 )
      {
        goto LABEL_48;
      }
LABEL_46:
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v31 + 1);
    }
    v23 = (unsigned int)v22;
    LODWORD(v23) = v22 & 0x7FFFFFFF;
    v24 = KiProcessorBlock[v23];
    v16 = *(volatile __int64 **)(v24 + 36616);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v33 = *(volatile signed __int64 **)(v24 + 36616);
      *((_QWORD *)&v32 + 1) = 0LL;
      v25 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v16, (__int64)&v32 + 8);
      if ( v25 )
      {
        KxWaitForLockOwnerShip((__int64)&v32 + 8, v25);
      }
    }
    else
    {
      v43.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v43);
        }
        while ( *v16 );
      }
    }
    if ( *((_BYTE *)a2 + 388) == 1 && *((_DWORD *)a2 + 134) == (_DWORD)v22 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw((char *)&v32 + 8);
      v26 = *((_QWORD *)&v32 + 1);
      if ( *((_QWORD *)&v32 + 1) )
      {
LABEL_37:
        *((_QWORD *)&v32 + 1) = 0LL;
        v27 = (volatile __int64 *)(v26 + 8);
        v28 = (unsigned __int8)v33;
        if ( ((v28 ^ (unsigned __int8)_InterlockedExchange64(v27, (__int64)v33)) & 4) != 0 )
        {
          KeWakeAddressAll((unsigned __int64)v27);
        }
      }
      else if ( (__int128 *)_InterlockedCompareExchange64(v33, 0LL, (signed __int64)&v32 + 8) != (__int128 *)((char *)&v32 + 8) )
      {
        v26 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)((char *)&v32 + 8));
        goto LABEL_37;
      }
    }
    else
    {
      _InterlockedAnd64(v16, 0LL);
    }
  }
  v15 = 0LL;
LABEL_48:
  *(_QWORD *)&v31 = v15;
  *(_QWORD *)&v32 = v16;
  if ( v17 == 2 )
  {
    v29 = *((_DWORD *)a2 + 134);
    KiReleaseThreadStateLock(v18, (__int64)&v31);
    KiReleaseThreadLockLowerIrql((__int64)a2, v42);
    v41 = 0LL;
    *(_QWORD *)&v35 = (char *)&Object + 8;
    *((_QWORD *)&Object + 1) = (char *)&Object + 8;
    v39 = LegacyAutoBoost::KeAbCrossThreadDeleteDpcRoutine;
    p_Object = &Object;
    *((_QWORD *)&v35 + 1) = this;
    *(_QWORD *)&v36 = v11;
    *((_QWORD *)&v36 + 1) = a2;
    LOWORD(Object) = 1;
    BYTE2(Object) = 6;
    DWORD1(Object) = 0;
    BugCheckParameter2[0] = 275;
    v38 = 0LL;
    BugCheckParameter2[1] = v29 + 2048;
    KiInsertQueueDpc((ULONG_PTR)BugCheckParameter2, 0LL, 0LL, 0LL, 0);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    goto LABEL_55;
  }
  if ( *((_WORD *)a2 + 57) )
  {
    KiReleaseThreadStateLock(v18, (__int64)&v31);
    KiReleaseThreadLockLowerIrql((__int64)a2, v42);
    KeGenericCallDpcEx((__int64)EtwpSynchronizationDpc, 0LL);
  }
  else
  {
    KiReleaseThreadStateLock(v18, (__int64)&v31);
    KiReleaseThreadLockLowerIrql((__int64)a2, v42);
  }
  v13 = *(_BYTE *)v11 | 1;
LABEL_54:
  *(_BYTE *)v11 = v13;
LABEL_55:
  _InterlockedOr(v30, 0);
  LegacyAutoBoost::KiAbCrossThreadRelease(this, (unsigned __int64)v11, a2, v12);
}
