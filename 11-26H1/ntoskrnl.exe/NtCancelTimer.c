/*
 * XREFs of NtCancelTimer
 * Callers:
 *     DifNtCancelTimerWrapper
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpCancelTimer
 *     ExpSetTimerObject2
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLeaveCriticalRegionUnsafe
 *     ObDereferenceObjectExWithTag2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PoDestroyReasonContext
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 */

NTSTATUS NtCancelTimer(HANDLE TimerHandle, PBOOLEAN CurrentState)
{
  KPROCESSOR_MODE PreviousMode; // di
  NTSTATUS v5; // esi
  _QWORD *v6; // rdi
  struct _OBJECT_TYPE *v7; // rcx
  KIRQL v8; // al
  _QWORD *v9; // r14
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  volatile unsigned __int8 *v13; // rdx
  AutoBoost *v14; // r14
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  char UCharFromUser; // al
  __int16 v20[2]; // [rsp+40h] [rbp-68h] BYREF
  int v21[3]; // [rsp+44h] [rbp-64h] BYREF
  PVOID Object; // [rsp+50h] [rbp-58h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-50h]
  _QWORD *v24; // [rsp+60h] [rbp-48h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+10h]
  char v26; // [rsp+C0h] [rbp+18h]

  Object = 0LL;
  v20[0] = 0;
  v21[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( CurrentState && PreviousMode )
  {
    UCharFromUser = RtlReadUCharFromUser((__int64)CurrentState);
    RtlWriteUCharToUser(CurrentState, UCharFromUser);
  }
  v5 = ObReferenceObjectByHandleWithTag(TimerHandle, 2u, 0LL, PreviousMode, 'cNiT', &Object, 0LL);
  v21[1] = v5;
  v6 = Object;
  if ( v5 >= 0 )
  {
    v7 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
    if ( v7 == ExpIRTimerObjectType )
    {
      if ( CurrentState )
      {
        v5 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v5 = ExpSetTimerObject2((__int64)Object, 0LL, 0LL, 0LL);
      }
    }
    else if ( v7 == (struct _OBJECT_TYPE *)ExTimerObjectType )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Object + 8);
      NewIrql = v8;
      v9 = (_QWORD *)v6[32];
      if ( v9 )
      {
        KeReleaseSpinLock(v6 + 8, v8);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v12 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL, 0LL, v11);
        v14 = v12;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, v12, (struct _KTHREAD *)&ExpWakeTimerLock);
        }
        if ( v14 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v13) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v14 + 33), v13, 1);
          }
          else
          {
            *((_BYTE *)v14 + 10) = 1;
          }
        }
        v26 = 1;
        NewIrql = KeAcquireSpinLockRaiseToDpc(v6 + 8);
        v9 = (_QWORD *)v6[32];
        v6[32] = 0LL;
      }
      else
      {
        CurrentThread = 0LL;
        v26 = 0;
      }
      v24 = v9;
      ExpCancelTimer((PKTIMER)v6, v20, v21);
      KeReleaseSpinLock(v6 + 8, NewIrql);
      if ( v26 )
      {
        if ( v9 )
        {
          v16 = v6 + 33;
          v17 = v6[33];
          if ( *(_QWORD **)(v17 + 8) != v6 + 33 || (v18 = (_QWORD *)v6[34], (_QWORD *)*v18 != v16) )
          {
            __fastfail(3u);
          }
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          *v16 = 0LL;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
        }
        KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
        KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      }
      if ( CurrentState )
      {
        *CurrentState = *((_DWORD *)v6 + 1);
      }
      if ( v9 )
      {
        PoDestroyReasonContext(v9);
      }
      if ( v20[0] > 0 )
      {
        ObDereferenceObjectExWithTag2((ULONG_PTR)v6, v20[0], 1147753541LL, 1);
      }
      if ( v21[0] > 0 )
      {
        ObDereferenceObjectExWithTag2((ULONG_PTR)v6, v21[0], 1097421893LL, 1);
      }
    }
    else
    {
      v5 = STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'cNiT');
  }
  return v5;
}
