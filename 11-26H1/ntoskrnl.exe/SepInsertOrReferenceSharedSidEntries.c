/*
 * XREFs of SepInsertOrReferenceSharedSidEntries
 * Callers:
 *     SepSetTokenCapabilities
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlCopySid
 *     RtlInsertEntryHashTable
 *     RtlRemoveEntryHashTable
 *     SepFindSharedSidEntry
 */

__int64 __fastcall SepInsertOrReferenceSharedSidEntries(__int64 a1, __int64 a2, unsigned int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  unsigned int i; // esi
  unsigned int v12; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY SharedSidEntry; // rax
  struct _LIST_ENTRY *Blink; // rcx
  unsigned int v15; // r14d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v17; // rbp
  __int64 v18; // rcx
  ULONG_PTR v19; // r8
  unsigned int j; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rbp
  __int64 v23; // rcx
  volatile signed __int64 *v24; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)g_SepSidMapping;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)g_SepSidMapping, 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  for ( i = 0; ; ++i )
  {
    v12 = 0;
    if ( i >= a3 )
    {
      break;
    }
    *(_DWORD *)(a2 + 16LL * i + 8) = *(_DWORD *)(a1 + 16LL * i + 8);
    SharedSidEntry = SepFindSharedSidEntry(*(unsigned __int8 **)(a1 + 16LL * i));
    if ( SharedSidEntry )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)&SharedSidEntry[1]) <= 1 )
      {
        __fastfail(0xEu);
      }
      Blink = SharedSidEntry[1].Linkage.Blink;
    }
    else
    {
      v15 = 8 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 16LL * i) + 1LL) + 96;
      Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'sSeS');
      v17 = Pool2;
      if ( !Pool2 )
      {
        v12 = -1073741801;
LABEL_21:
        for ( j = 0; j < i; ++j )
        {
          v21 = SepFindSharedSidEntry(*(unsigned __int8 **)(a2 + 16LL * j));
          v22 = v21;
          v23 = _InterlockedDecrement64((volatile signed __int64 *)&v21[1]);
          if ( v23 <= 0 )
          {
            if ( v23 )
            {
              __fastfail(0xEu);
            }
            if ( RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(g_SepSidMapping + 8), v21, 0LL) )
            {
              ExFreePoolWithTag(v22, 0);
            }
          }
        }
        break;
      }
      Pool2[1].Linkage.Flink = (struct _LIST_ENTRY *)1;
      Pool2[1].Linkage.Blink = (struct _LIST_ENTRY *)&Pool2[1].Signature;
      RtlCopySid(v15 - 40, &Pool2[1].Signature, *(PSID *)(a1 + 16LL * i));
      v18 = *(unsigned int *)(*(_QWORD *)(a1 + 16LL * i)
                            + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 16LL * i) + 1LL) - 1)
                            + 8);
      v19 = v18 + 1;
      if ( (_DWORD)v18 )
      {
        v19 = *(unsigned int *)(*(_QWORD *)(a1 + 16LL * i)
                              + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 16LL * i) + 1LL) - 1)
                              + 8);
      }
      if ( !RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(g_SepSidMapping + 8), v17, v19, 0LL) )
      {
        v12 = -1073741823;
        ExFreePoolWithTag(v17, 'sSeS');
        goto LABEL_21;
      }
      Blink = v17[1].Linkage.Blink;
    }
    *(_QWORD *)(a2 + 16LL * i) = Blink;
  }
  v24 = (volatile signed __int64 *)g_SepSidMapping;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)g_SepSidMapping, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v24);
  }
  KeAbPostRelease((ULONG_PTR)v24);
  KeLeaveCriticalRegion();
  return v12;
}
