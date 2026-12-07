/*
 * XREFs of SepDeReferenceSharedSidEntries
 * Callers:
 *     SepFreeTokenCapabilities
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlRemoveEntryHashTable
 *     SepFindSharedSidEntry
 */

void __fastcall SepDeReferenceSharedSidEntries(__int64 a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v5; // rsi
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rdi
  unsigned int i; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY SharedSidEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rsi
  __int64 v12; // rcx
  volatile signed __int64 *v13; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (unsigned __int64 *)g_SepSidMapping;
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)g_SepSidMapping, 0LL);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, v6, (struct _KTHREAD *)v5);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  for ( i = 0; i < a2; ++i )
  {
    SharedSidEntry = SepFindSharedSidEntry(*(unsigned __int8 **)(a1 + 16LL * i));
    v11 = SharedSidEntry;
    v12 = _InterlockedDecrement64((volatile signed __int64 *)&SharedSidEntry[1]);
    if ( v12 <= 0 )
    {
      if ( v12 )
      {
        __fastfail(0xEu);
      }
      if ( RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(g_SepSidMapping + 8), SharedSidEntry, 0LL) )
      {
        ExFreePoolWithTag(v11, 0);
      }
    }
  }
  v13 = (volatile signed __int64 *)g_SepSidMapping;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)g_SepSidMapping, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  KeLeaveCriticalRegion();
}
