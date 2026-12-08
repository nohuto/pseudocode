/*
 * XREFs of EtwpCreateUmReplyObject
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpReferenceGuidEntry
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeQueue
 *     memset_0
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

__int64 __fastcall EtwpCreateUmReplyObject(ULONG_PTR BugCheckParameter2, __int64 a2, _QWORD *a3)
{
  _KQUEUE *Pool2; // rax
  _KQUEUE *v7; // rsi
  int inserted; // edi
  char *v9; // rbx
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  signed __int8 v13; // cf
  AutoBoost *v14; // rdi
  __int64 v15; // rax
  int v17; // [rsp+20h] [rbp-39h]
  __int64 v18; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v20; // [rsp+78h] [rbp+1Fh]
  PVOID Object; // [rsp+D8h] [rbp+7Fh] BYREF

  v19[0] = 48LL;
  v19[3] = 64LL;
  v18 = 0LL;
  Object = 0LL;
  v19[1] = 0LL;
  v19[2] = 0LL;
  v20 = 0LL;
  Pool2 = (_KQUEUE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'qwtE');
  v7 = Pool2;
  if ( Pool2 )
  {
    KeInitializeQueue(Pool2, 0);
    inserted = ObCreateObjectEx(0, EtwpRegistrationObjectType, v19, 1, v17, 120, 0, 0, &Object, 0LL);
    if ( inserted < 0 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      v9 = (char *)Object;
      memset_0(Object, 0, 0x78uLL);
      *((_WORD *)v9 + 49) = 4;
      *((_QWORD *)v9 + 6) = v7;
      EtwpReferenceGuidEntry(BugCheckParameter2);
      *((_QWORD *)v9 + 4) = BugCheckParameter2;
      v11 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpReplyListLock, 0LL, 0LL, v10);
      v13 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpReplyListLock, 0LL);
      v14 = v11;
      if ( v13 )
      {
        ExfAcquirePushLockExclusiveEx(&EtwpReplyListLock, v11, (struct _KTHREAD *)&EtwpReplyListLock);
      }
      if ( v14 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v14, v12);
        }
        else
        {
          *((_BYTE *)v14 + 10) = 1;
        }
      }
      v15 = EtwpReplyListHead;
      if ( *(__int64 **)(EtwpReplyListHead + 8) != &EtwpReplyListHead )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v9 = EtwpReplyListHead;
      *((_QWORD *)v9 + 1) = &EtwpReplyListHead;
      *(_QWORD *)(v15 + 8) = v9;
      EtwpReplyListHead = (__int64)v9;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpReplyListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&EtwpReplyListLock);
      }
      KeAbPostRelease((ULONG_PTR)&EtwpReplyListLock);
      *((_QWORD *)v9 + 3) = v9 + 16;
      *((_QWORD *)v9 + 2) = v9 + 16;
      _InterlockedOr16((volatile signed __int16 *)v9 + 49, 0x40u);
      inserted = ObInsertObjectEx(v9, 0LL, 2052, 1, 0, (__int64)&v18, (__int64 *)a2);
      if ( inserted >= 0 )
      {
        *a3 = v9;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)inserted;
}
