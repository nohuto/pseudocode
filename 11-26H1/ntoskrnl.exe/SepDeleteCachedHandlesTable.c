/*
 * XREFs of SepDeleteCachedHandlesTable
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlDeleteHashTable
 *     RtlEndWeakEnumerationHashTable
 *     RtlInitEnumerationHashTable
 *     RtlWeaklyEnumerateEntryHashTable
 *     SepDereferenceCachedHandlesEntryInternal
 */

__int64 __fastcall SepDeleteCachedHandlesTable(ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v4; // esi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbp
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  int v9; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-58h] BYREF
  BOOLEAN v12; // [rsp+80h] [rbp+8h] BYREF

  result = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( BugCheckParameter2 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 0;
    --CurrentThread->KernelApcDisable;
    v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
    v7 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v5, (struct _KTHREAD *)BugCheckParameter2);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    v8 = *(_RTL_DYNAMIC_HASH_TABLE **)(BugCheckParameter2 + 8);
    if ( v8 )
    {
      RtlInitEnumerationHashTable(v8, &Enumerator);
      do
      {
        v10 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(BugCheckParameter2 + 8), &Enumerator);
        if ( !v10 )
        {
          break;
        }
        v12 = 0;
        v9 = SepDereferenceCachedHandlesEntryInternal(BugCheckParameter2, 1, (__int64)v10, &v12);
        v4 = v9;
        if ( !v12 )
        {
          v4 = -1073741823;
          break;
        }
      }
      while ( v9 >= 0 );
      RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(BugCheckParameter2 + 8), &Enumerator);
      if ( v4 >= 0 )
      {
        RtlDeleteHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(BugCheckParameter2 + 8));
        *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    return (unsigned int)v4;
  }
  return result;
}
