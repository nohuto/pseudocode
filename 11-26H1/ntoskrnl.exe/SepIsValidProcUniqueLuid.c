/*
 * XREFs of SepIsValidProcUniqueLuid
 * Callers:
 *     SepRmValidateProcUniqueLuidWrkr
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlGetNextEntryHashTable
 *     RtlLookupEntryHashTable
 */

__int64 __fastcall SepIsValidProcUniqueLuid(ULONG_PTR *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v6; // esi
  unsigned __int64 *v7; // rdi
  AutoBoost *v8; // rbx
  ULONG_PTR v9; // rdx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  unsigned __int64 *v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = -1073741275;
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)SeLuidToIndexMapping;
  v8 = (AutoBoost *)KeAbPreAcquire(SeLuidToIndexMapping, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0, v8, (struct _KLOCK_ENTRIES *)v7);
  }
  v9 = 1LL;
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, (void *)1);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  memset(&Context, 0, sizeof(Context));
  v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(SeLuidToIndexMapping + 8);
  if ( *a1 )
  {
    v9 = *a1;
  }
  for ( i = RtlLookupEntryHashTable(v10, v9, &Context); i; i = RtlGetNextEntryHashTable(v10, &Context) )
  {
    if ( (struct _LIST_ENTRY *)*a1 == i[1].Linkage.Blink )
    {
      v6 = LOBYTE(i[2].Linkage.Flink) != 0 ? 0xC0000225 : 0;
      break;
    }
  }
  v12 = (unsigned __int64 *)SeLuidToIndexMapping;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)SeLuidToIndexMapping, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v12);
  }
  KeAbPostRelease((ULONG_PTR)v12);
  KeLeaveCriticalRegion();
  return v6;
}
