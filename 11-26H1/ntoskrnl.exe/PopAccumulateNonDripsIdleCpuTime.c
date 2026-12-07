/*
 * XREFs of PopAccumulateNonDripsIdleCpuTime
 * Callers:
 *     PopUpdateNonAttributedCpuTimeReference
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmIdleSnapConcurrencyIdleTime
 *     PpmParkGetParkNode
 */

void __fastcall PopAccumulateNonDripsIdleCpuTime(char a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v9; // r12
  __int64 v10; // rbx
  KIRQL v11; // r13
  __int64 ParkNode; // rax
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v18[10]; // [rsp+28h] [rbp-50h] BYREF

  v4 = (unsigned int)dword_140E27480;
  if ( PpmPlatformStates && dword_140E27480 != -1 )
  {
    v9 = *(_QWORD *)(PpmPlatformStates + 48);
    v10 = 0LL;
    v18[0] = 0LL;
    v17 = 0LL;
    v11 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
    ParkNode = PpmParkGetParkNode(0);
    if ( ParkNode )
    {
      v13 = *(KSPIN_LOCK **)(ParkNode + 1072);
      if ( v13 )
      {
        PpmIdleSnapConcurrencyIdleTime(v13, v18, &v17);
        v10 = v17;
      }
    }
    KeReleaseSpinLock(&PpmParkStateLock, v11);
    v14 = *(_QWORD *)(1032 * v4 + v9 + 72);
    if ( !a1 )
    {
      v15 = v10 - *a2;
      v16 = v14 - *a3;
      if ( v15 > v16 )
      {
        *a4 += v15 - v16;
      }
    }
    *a2 = v10;
    *a3 = v14;
  }
}
