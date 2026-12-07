/*
 * XREFs of AlpcpDispatchConnectionRequest
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     NtSecureConnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSetMessageCommunicationInfo
 *     AlpcpSetOwnerPortMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     PsGetJobEffectiveFreezeCount
 *     PsGetProcessJob
 */

__int64 __fastcall AlpcpDispatchConnectionRequest(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  PVOID **v4; // rax
  __int64 v5; // rsi
  int v7; // r13d
  PVOID *v8; // r12
  volatile signed __int64 *v9; // rbx
  void *v10; // rdx
  AutoBoost *v11; // rdi
  char *v12; // rbp
  struct _KLOCK_ENTRIES *v13; // r9
  volatile signed __int64 *v15; // rdi
  void *v16; // rdx
  AutoBoost *v17; // r15
  signed __int64 v18; // r8
  struct _KTHREAD *CurrentThread; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 ProcessJob; // rax
  PVOID **v24; // [rsp+70h] [rbp+8h]

  v4 = *(PVOID ***)a1;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v8 = v4[2];
  v24 = v4;
  v9 = (volatile signed __int64 *)(v8 - 2);
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)(v8 - 2), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8 - 2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)v8 - 2, 0, v11, (struct _KLOCK_ENTRIES *)(v8 - 2));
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
  v12 = (char *)*v8;
  if ( *v8 && ObReferenceObjectSafe(*v8) )
  {
    v15 = (volatile signed __int64 *)(v12 + 352);
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)(v12 + 352), 0LL, 0LL, v13);
    v18 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 44, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v12 + 44, 0, v17, (struct _KLOCK_ENTRIES *)(v12 + 352));
      v18 = 17LL;
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    if ( (*((_DWORD *)v12 + 104) & 0x20) != 0 )
    {
      if ( v18 != _InterlockedCompareExchange64(v9, 0LL, v18) )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v8 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v8 - 2));
      if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v12 + 44);
      }
      v21 = -1073741769;
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 256LL) & 0x800000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) & 0x200) == 0 )
    {
      v22 = 0LL;
      if ( (*((_QWORD *)v12 + 3) & 1) == 0 )
      {
        v22 = *((_QWORD *)v12 + 3);
      }
      if ( v22 )
      {
        ProcessJob = PsGetProcessJob(v22);
        if ( ProcessJob )
        {
          if ( (unsigned int)PsGetJobEffectiveFreezeCount(ProcessJob) )
          {
            if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((unsigned __int64 *)v8 - 2);
            }
            KeAbPostRelease((ULONG_PTR)(v8 - 2));
            if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((unsigned __int64 *)v12 + 44);
            }
            v21 = -1073741770;
LABEL_36:
            KeAbPostRelease((ULONG_PTR)(v12 + 352));
            ObfDereferenceObject(v12);
            return v21;
          }
        }
      }
    }
    if ( (unsigned __int64)*(unsigned __int16 *)(v5 + 242) > *((_QWORD *)v12 + 34) )
    {
      if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v8 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v8 - 2));
      if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v12 + 44);
      }
      v21 = -1073741789;
      goto LABEL_36;
    }
    if ( (v7 & 0x20000) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x20) != 0 )
      {
        if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)v8 - 2);
        }
        KeAbPostRelease((ULONG_PTR)(v8 - 2));
        if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)v12 + 44);
        }
        v21 = -1073741823;
        goto LABEL_36;
      }
      ++*(_WORD *)(v5 - 30);
      _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, v5);
      ++*(_WORD *)(v5 - 30);
      *(_QWORD *)(v5 + 32) = CurrentThread;
    }
    *(_DWORD *)(v5 + 40) &= ~0x200u;
    *(_WORD *)(v5 + 244) |= 0x2000u;
    v20 = _InterlockedIncrement((volatile signed __int32 *)v12 + 100);
    *(_QWORD *)(v5 + 120) = 0LL;
    *(_DWORD *)(v5 + 44) = v20;
    AlpcpSetMessageCommunicationInfo(v5, (ULONG_PTR)v8);
    *(_QWORD *)(v5 + 192) = v12;
    AlpcpSetOwnerPortMessage(v5, v24);
    *(_QWORD *)(a1 + 32) = v12;
    *(_QWORD *)(a1 + 16) = v8;
    AlpcpCompleteDispatchMessage(a1);
    return 0LL;
  }
  if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)v8 - 2);
  }
  KeAbPostRelease((ULONG_PTR)(v8 - 2));
  return 3221225527LL;
}
