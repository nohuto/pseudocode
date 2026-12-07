/*
 * XREFs of AlpcpInsertCompletionListEntry
 * Callers:
 *     AlpcpCompleteDispatchMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInsertCompletionListEntry(__int64 a1, int a2)
{
  __int64 v2; // r15
  int v3; // r13d
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned int i; // r12d
  struct _KTHREAD *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  signed __int64 v14; // rax
  __int64 v15; // r13
  signed __int64 v16; // rdx
  __int64 result; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r8
  __int64 v20; // rbx
  signed __int64 v21; // rax
  signed __int64 v22; // rdx

  v2 = *(_QWORD *)(a1 + 360);
  v3 = a2;
  v5 = *(_QWORD *)(v2 + 80);
  v6 = *(_QWORD *)(v2 + 96) >> 2;
  for ( i = 0; ; ++i )
  {
    if ( i >= v6 )
    {
      return 0LL;
    }
    v8 = (struct _KTHREAD *)(*(_QWORD *)(a1 + 360) + 24LL);
    v9 = (AutoBoost *)KeAbPreAcquire(v8, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64(&v8->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v8, v9, v8);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = *(_QWORD *)(v5 + 64);
    v13 = (v12 >> 24) & 0xFFFFFF;
    if ( (v12 & 0xFFFFFF) != 0xFFFFFF || v13 != 0xFFFFFF )
    {
      break;
    }
    **(_DWORD **)(v2 + 88) = v3;
    v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 64), v12 & 0xFFFF000000000000uLL, v12);
    v15 = *(_QWORD *)(a1 + 360);
    v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6;
    if ( v14 == v12 )
    {
      if ( v16 == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v15 + 24));
      }
      KeAbPostRelease(v15 + 24);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 128));
      result = 1LL;
      if ( (v12 & 0xFFFF000000000000uLL) == 0 )
      {
        return 3LL;
      }
      return result;
    }
    if ( v16 == 2 )
    {
      goto LABEL_32;
    }
LABEL_18:
    KeAbPostRelease(v15 + 24);
    v3 = a2;
  }
  if ( (v12 & 0xFFFFFF) >= v6 || v13 >= v6 )
  {
    v20 = *(_QWORD *)(a1 + 360);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
LABEL_30:
      ExfTryToWakePushLock((volatile signed __int64 *)(v20 + 24));
    }
LABEL_23:
    KeAbPostRelease(v20 + 24);
    return 0LL;
  }
  v18 = (v13 + 1) % v6;
  v19 = (v18 << 24) ^ (v12 ^ (v18 << 24)) & 0xFFFF000000FFFFFFuLL;
  if ( (v18 & 0xFFFFFF) == ((((_DWORD)v18 << 24) ^ ((unsigned int)v12 ^ ((_DWORD)v18 << 24)) & 0xFFFFFF) & 0xFFFFFF) )
  {
    v20 = *(_QWORD *)(a1 + 360);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      goto LABEL_30;
    }
    goto LABEL_23;
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 88) + 4 * ((v19 >> 24) & 0xFFFFFF)) = v3;
  v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 64), v19, v12);
  v15 = *(_QWORD *)(a1 + 360);
  v22 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6;
  if ( v21 != v12 )
  {
    if ( v22 != 2 )
    {
      goto LABEL_18;
    }
LABEL_32:
    ExfTryToWakePushLock((volatile signed __int64 *)(v15 + 24));
    goto LABEL_18;
  }
  if ( v22 == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v15 + 24));
  }
  KeAbPostRelease(v15 + 24);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 128));
  return 1LL;
}
