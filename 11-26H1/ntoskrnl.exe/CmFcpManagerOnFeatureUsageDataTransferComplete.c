/*
 * XREFs of CmFcpManagerOnFeatureUsageDataTransferComplete
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CmFcpManagerOnFeatureUsageDataTransferComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  int v6; // ebp
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  void **v10; // rdi
  void ***i; // rcx
  unsigned int v12; // edx
  void **v13; // r14
  void **v14; // rax
  signed __int32 v15[18]; // [rsp+0h] [rbp-48h] BYREF

  v4 = (unsigned __int64 *)(a1 + 1544);
  v6 = 0;
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 1544, 0LL, 0LL, a4);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v7, (struct _KTHREAD *)v4);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (void **)(a1 + 1504);
  for ( i = *(void ****)(a1 + 1504); i != (void ***)v10; i = (void ***)v13 )
  {
    v12 = *((_DWORD *)i + 6);
    if ( (v12 & 7) == 1 )
    {
      if ( i == *v10 )
      {
        goto LABEL_9;
      }
      break;
    }
    v13 = *i;
    if ( (*i)[1] != i || (v14 = i[1], *v14 != i) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    v6 = (v12 >> 3) & 0x1FFFFFFE;
    v13[1] = v14;
    ExFreePoolWithTag(i, 0);
  }
  if ( *(_DWORD *)(a1 + 1892) != v6 )
  {
    *(_DWORD *)(a1 + 1892) = v6;
    _InterlockedOr(v15, 0);
    if ( *(_QWORD *)(a1 + 1536) )
    {
      ExfUnblockPushLock(a1 + 1536, 0LL);
    }
  }
LABEL_9:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
}
