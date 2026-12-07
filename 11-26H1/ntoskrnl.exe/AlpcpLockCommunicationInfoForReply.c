/*
 * XREFs of AlpcpLockCommunicationInfoForReply
 * Callers:
 *     AlpcpDispatchReplyToPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

_QWORD *__fastcall AlpcpLockCommunicationInfoForReply(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // eax
  _QWORD *v9; // rbx
  volatile signed __int64 *v10; // rsi
  struct _KTHREAD *v11; // rcx
  void *v12; // rdx
  AutoBoost *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *result; // rax
  void *v17; // rdx
  AutoBoost *v18; // rdi
  void *v19; // rdx
  AutoBoost *v20; // rdi

  v8 = ((*(_DWORD *)(a1 + 416) >> 1) & 3) - 1;
  if ( ((*(_DWORD *)(a1 + 416) >> 1) & 3) != 1 )
  {
    v9 = *(_QWORD **)(a1 + 16);
    v10 = v9 - 2;
    v11 = (struct _KTHREAD *)(v9 - 2);
    if ( v8 == 1 )
    {
      v13 = (AutoBoost *)KeAbPreAcquire(v11, 0LL);
      if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v9 - 2, 0LL, v13, v9 - 2);
      }
      if ( v13 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v13, v12);
        }
        else
        {
          *((_BYTE *)v13 + 10) = 1;
        }
      }
      v14 = v9[2];
      v15 = v14;
      goto LABEL_9;
    }
    v18 = (AutoBoost *)KeAbPreAcquire(v11, 0LL);
    if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v9 - 2, 0LL, v18, v9 - 2);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v17);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    v14 = *v9;
LABEL_16:
    v15 = v9[1];
    goto LABEL_9;
  }
  v9 = *(_QWORD **)(a2 + 16);
  v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v9 - 2), 0LL);
  if ( _InterlockedCompareExchange64(v9 - 2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9 - 2, 0LL, v20, v9 - 2);
  }
  if ( v20 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v20, v19);
    }
    else
    {
      *((_BYTE *)v20 + 10) = 1;
    }
  }
  v14 = *v9;
  v15 = *v9;
  if ( a2 != a1 )
  {
    goto LABEL_16;
  }
LABEL_9:
  *a3 = v14;
  result = v9;
  *a4 = v15;
  return result;
}
