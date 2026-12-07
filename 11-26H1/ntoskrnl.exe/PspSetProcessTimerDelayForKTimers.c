/*
 * XREFs of PspSetProcessTimerDelayForKTimers
 * Callers:
 *     PspApplyTimerDelayProcess
 * Callees:
 *     ExpTimerAdjust
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAdjustTimerDelayProcess
 *     KeReleaseSpinLock
 *     KiAcquireKobjectLockSafe
 */

__int64 __fastcall PspSetProcessTimerDelayForKTimers(__int64 a1)
{
  KSPIN_LOCK *v1; // r12
  unsigned int v3; // esi
  KIRQL v4; // al
  KIRQL v5; // bp
  KIRQL v6; // dl
  unsigned int v7; // ecx
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rbx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r12
  char v12; // al
  __int64 v13; // rbx
  _QWORD *v14; // r14
  KIRQL v16; // [rsp+70h] [rbp+8h]

  v1 = (KSPIN_LOCK *)(a1 + 1800);
  v3 = 10000 * (*(_DWORD *)(a1 + 1776) & 0x3FFFFFFF);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1800));
  v5 = v4;
  v16 = v4;
  if ( v3 == *(_DWORD *)(a1 + 68) )
  {
    v6 = v4;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 68);
    if ( v3 <= v7 )
    {
      v8 = 0LL;
      if ( v3 < v7 )
      {
        v9 = *(volatile signed __int32 **)(a1 + 1808);
        v10 = -1LL;
        if ( v9 != (volatile signed __int32 *)(a1 + 1808) )
        {
          v11 = 0LL;
          do
          {
            KiAcquireKobjectLockSafe(v9 - 72);
            v12 = *((_BYTE *)v9 - 285) & 0x40;
            if ( v12 )
            {
              v11 = *((_QWORD *)v9 - 33);
            }
            _InterlockedAnd(v9 - 72, 0xFFFFFF7F);
            if ( v12 && v11 < v10 )
            {
              v10 = v11;
            }
            v9 = *(volatile signed __int32 **)v9;
          }
          while ( v9 != (volatile signed __int32 *)(a1 + 1808) );
          v1 = (KSPIN_LOCK *)(a1 + 1800);
        }
        v13 = *(_DWORD *)(a1 + 68) - v3;
        if ( v10 - v13 >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
        {
          v8 = -v13;
        }
        else
        {
          v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v10;
        }
        v5 = v16;
      }
    }
    else
    {
      v8 = v3 - v7;
    }
    v14 = *(_QWORD **)(a1 + 1808);
    if ( v14 != (_QWORD *)(a1 + 1808) )
    {
      do
      {
        ExpTimerAdjust(
          (PKTIMER)(v14 - 36),
          v3,
          v8,
          *(__int64 *)&SharedUserData.SystemTime.LowPart,
          *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        v14 = (_QWORD *)*v14;
      }
      while ( v14 != (_QWORD *)(a1 + 1808) );
      v1 = (KSPIN_LOCK *)(a1 + 1800);
    }
    KeAdjustTimerDelayProcess(a1, v8, v3);
    v6 = v5;
  }
  KeReleaseSpinLock(v1, v6);
  return 0LL;
}
