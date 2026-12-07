/*
 * XREFs of AlpcpDispatchNewMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpSendMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockBlobShared
 *     AlpcpReferenceBlob
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     PsGetJobEffectiveFreezeCount
 *     PsGetProcessJob
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpDispatchNewMessage(__int64 a1)
{
  __int64 v1; // r12
  int v2; // eax
  ULONG_PTR v4; // rbx
  __int64 *v5; // r15
  unsigned int v6; // edi
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rdi
  void *v11; // rdx
  AutoBoost *v12; // r13
  void *v13; // rdx
  AutoBoost *v14; // r13
  int v15; // ecx
  __int16 v16; // r8
  unsigned int v17; // eax
  int v18; // ecx
  __int16 v19; // ax
  __int16 v20; // r8
  __int16 v21; // ax
  int v22; // eax
  __int64 v24; // rcx
  __int64 ProcessJob; // rax
  int v26; // [rsp+60h] [rbp+8h]
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp+10h]

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v5 = *(__int64 **)(v1 + 16);
  v26 = v2;
  v6 = *(_DWORD *)(v1 + 416);
  CurrentThread = KeGetCurrentThread();
  AlpcpLockBlobShared((__int64)v5);
  if ( (v6 & 6) == 4 )
  {
    v7 = v5 + 1;
  }
  else
  {
    if ( ((v6 >> 1) & 3) != 1 )
    {
      v8 = v5 + 2;
      v7 = v5 + 2;
      goto LABEL_4;
    }
    v7 = v5;
  }
  v8 = v5;
LABEL_4:
  v9 = *v8;
  v10 = *v7;
  if ( v9 && !ObReferenceObjectSafe((PVOID)v9) )
  {
    v9 = 0LL;
  }
  if ( v10 && !ObReferenceObjectSafe((PVOID)v10) )
  {
    v10 = 0LL;
  }
  if ( !v9 || !v10 )
  {
    if ( _InterlockedCompareExchange64(v5 - 2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v5 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v5 - 2));
    if ( v9 )
    {
      ObfDereferenceObject((PVOID)v9);
    }
    if ( v10 )
    {
      ObfDereferenceObject((PVOID)v10);
    }
    goto LABEL_45;
  }
  v12 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v9 + 352), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 352), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9 + 352, 0LL, v12, v9 + 352);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( v10 != v9 )
  {
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v10 + 352), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 352), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10 + 352, 0LL, v14, v10 + 352);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
  }
  if ( (*(_DWORD *)(v9 + 416) & 0x20) != 0 || (*(_DWORD *)(v10 + 416) & 0x20) != 0 )
  {
    AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo(
      (__int64)v5,
      (volatile signed __int64 *)v9,
      (volatile signed __int64 *)v10);
LABEL_45:
    AlpcpUnlockMessage(v4);
    return 3221225527LL;
  }
  if ( (*(_DWORD *)(v1 + 416) & 0x20) == 0 || (*(_DWORD *)(v1 + 256) & 0x1000) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 256LL) & 0x800000) != 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) & 0x200) == 0
      && (v24 = *(_QWORD *)(v9 + 24), (v24 & 1) == 0)
      && v24
      && (ProcessJob = PsGetProcessJob(v24)) != 0
      && (unsigned int)PsGetJobEffectiveFreezeCount(ProcessJob) )
    {
      AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo(
        (__int64)v5,
        (volatile signed __int64 *)v9,
        (volatile signed __int64 *)v10);
      AlpcpUnlockMessage(v4);
      return 3221225526LL;
    }
    else if ( (*(_DWORD *)(v9 + 256) & 0x20000) != 0 )
    {
      if ( (unsigned __int64)*(unsigned __int16 *)(a1 + 52) > *(_QWORD *)(v9 + 272) )
      {
        AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo(
          (__int64)v5,
          (volatile signed __int64 *)v9,
          (volatile signed __int64 *)v10);
        AlpcpUnlockMessage(v4);
        return 3221225507LL;
      }
      else
      {
        v15 = *(_DWORD *)(v4 + 40);
        *(_QWORD *)(v4 + 200) = 0LL;
        *(_WORD *)(v4 + 242) = *(_WORD *)(a1 + 52);
        *(_WORD *)(v4 + 240) = *(_WORD *)(a1 + 52) - 40;
        v16 = *(_WORD *)(a1 + 54);
        *(_WORD *)(v4 + 246) = 0;
        v17 = v15 & 0xFFFFFDFF;
        *(_WORD *)(v4 + 244) = v16;
        v18 = v15 | 0x200;
        *(_OWORD *)(v4 + 248) = *(_OWORD *)&CurrentThread[1].CycleTime;
        if ( (v26 & 0x10000) == 0 )
        {
          v18 = v17;
        }
        v19 = v16;
        *(_DWORD *)(v4 + 40) = v18;
        v20 = v16 | 0x2000;
        v21 = v19 & 0xDFFF;
        if ( (v26 & 0x10000) == 0 )
        {
          v21 = v20;
        }
        *(_WORD *)(v4 + 244) = v21;
        PsReferenceSiloContext((PVOID)v1);
        *(_DWORD *)(v4 + 40) |= 0x1000u;
        *(_QWORD *)(v4 + 24) = v1;
        *(_DWORD *)(v4 + 44) = _InterlockedIncrement((volatile signed __int32 *)(v10 + 400));
        *(_QWORD *)(v4 + 120) = *(_QWORD *)(v10 + 56);
        v22 = *(_DWORD *)(v4 + 40);
        if ( (v22 & 0x40000) != 0 )
        {
          AlpcpDereferenceBlobEx(*(_QWORD *)(v4 + 184), 1);
          *(_DWORD *)(v4 + 40) &= ~0x40000u;
          v22 = *(_DWORD *)(v4 + 40);
          *(_QWORD *)(v4 + 184) = 0LL;
        }
        if ( v5 )
        {
          *(_DWORD *)(v4 + 40) = v22 | 0x40000;
          AlpcpReferenceBlob((ULONG_PTR)v5);
          *(_QWORD *)(v4 + 184) = v5;
        }
        *(_QWORD *)(v4 + 192) = *v5;
        if ( v10 != v9 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 352), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v10 + 352);
          }
          KeAbPostRelease(v10 + 352);
        }
        if ( (v26 & 0x20000) != 0 )
        {
          *(_DWORD *)(v4 + 40) &= ~0x100u;
          *(_QWORD *)(v4 + 32) = CurrentThread;
          *(_WORD *)(v4 - 30) += 2;
          _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, v4);
        }
        *(_QWORD *)(a1 + 32) = v9;
        *(_QWORD *)(a1 + 16) = v5;
        AlpcpCompleteDispatchMessage(a1);
        ObfDereferenceObject((PVOID)v10);
        return 0LL;
      }
    }
    else
    {
      AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo(
        (__int64)v5,
        (volatile signed __int64 *)v9,
        (volatile signed __int64 *)v10);
      AlpcpUnlockMessage(v4);
      return 3221227271LL;
    }
  }
  else
  {
    AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo(
      (__int64)v5,
      (volatile signed __int64 *)v9,
      (volatile signed __int64 *)v10);
    AlpcpUnlockMessage(v4);
    return 3221225527LL;
  }
}
