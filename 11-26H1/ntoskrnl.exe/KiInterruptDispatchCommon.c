/*
 * XREFs of KiInterruptDispatchCommon
 * Callers:
 *     IopPassiveInterruptWorker
 *     KeDispatchSecondaryInterrupt
 * Callees:
 *     __security_check_cookie
 *     HalpReleaseHighLevelLock
 *     IoProcessPassiveInterrupts
 *     KeAcquireSpinLockAtDpcLevel
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiGetInterruptObjectFromVector
 *     KiInvokeInterruptServiceRoutine
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDisconnectList
 *     KiProcessPendingDisconnect
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

bool __fastcall KiInterruptDispatchCommon(int a1, unsigned int a2, char a3, __int128 *a4, int *a5)
{
  int *v5; // r15
  int v7; // edx
  int v8; // r12d
  __int128 *v10; // rbx
  bool v11; // r13
  __int64 v12; // rbp
  KSPIN_LOCK *v13; // rdi
  unsigned __int8 v14; // r11
  unsigned __int8 v15; // si
  _WORD *InterruptObjectFromVector; // rdi
  KSPIN_LOCK *v17; // rbp
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int16 Group; // ax
  int v20; // edx
  __int64 v21; // rbx
  __int64 v22; // rax
  unsigned int v23; // r15d
  char v24; // r14
  int v25; // edx
  __int64 v26; // rbp
  char v28; // [rsp+20h] [rbp-A8h]
  int v30; // [rsp+28h] [rbp-A0h]
  KSPIN_LOCK *SpinLock; // [rsp+38h] [rbp-90h]
  int v33; // [rsp+44h] [rbp-84h]
  __int64 v34; // [rsp+48h] [rbp-80h]
  unsigned __int8 CurrentIrql; // [rsp+50h] [rbp-78h]
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-70h] BYREF
  __int128 v37; // [rsp+68h] [rbp-60h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+78h] [rbp-50h] BYREF

  v5 = a5;
  v7 = 0;
  v8 = 0;
  v37 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v10 = &v37;
  v28 = 0;
  if ( a4 )
  {
    v10 = a4;
  }
  v30 = 0;
  v34 = (__int64)v10;
  v11 = 0;
  PreviousAffinity = 0LL;
  *((_QWORD *)v10 + 1) = v10;
  *(_QWORD *)v10 = v10;
  if ( a1 )
  {
    v12 = a2 - 256;
    v13 = (KSPIN_LOCK *)(48 * v12 + KiGlobalSecondaryIDT);
    SpinLock = v13;
    v14 = KeGetCurrentIrql();
    if ( v14 != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = 12;
      KiRaiseIrqlProcessIrqlFlags(v14, v7);
    }
    v15 = v14;
    KeAcquireSpinLockAtDpcLevel(v13);
    InterruptObjectFromVector = 0LL;
    if ( (unsigned int)v12 < 0x100 )
    {
      _mm_lfence();
      InterruptObjectFromVector = *(_WORD **)(48 * v12 + KiGlobalSecondaryIDT + 40);
    }
    v17 = SpinLock;
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v17 = 0LL;
    Affinity = 0LL;
    SpinLock = 0LL;
    Group = CurrentPrcb->Group;
    LOBYTE(CurrentPrcb) = CurrentPrcb->GroupIndex;
    Affinity.Group = Group;
    Affinity.Mask = 1LL << (char)CurrentPrcb;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v15 = KeGetCurrentIrql();
    if ( v15 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = 15;
      KiRaiseIrqlProcessIrqlFlags(v15, v20);
    }
    InterruptObjectFromVector = KiGetInterruptObjectFromVector(a2);
  }
  if ( InterruptObjectFromVector )
  {
    ++InterruptObjectFromVector[51];
    v21 = (__int64)InterruptObjectFromVector;
    if ( (a3 & 1) == 0 )
    {
      goto LABEL_24;
    }
    while ( *(_BYTE *)(v21 + 93) )
    {
      v22 = *(_QWORD *)(v21 + 8);
      if ( !v22 )
      {
        goto LABEL_22;
      }
      v21 = v22 - 8;
      if ( (_WORD *)(v22 - 8) == InterruptObjectFromVector )
      {
        if ( !*(_BYTE *)(v22 + 85) )
        {
          break;
        }
LABEL_22:
        v21 = 0LL;
        break;
      }
    }
    if ( v21 )
    {
LABEL_24:
      v23 = 0;
      v24 = 0;
      v33 = *((_DWORD *)InterruptObjectFromVector + 27);
      while ( CurrentIrql <= 2u || *(_BYTE *)(v21 + 93) )
      {
        if ( (*(_DWORD *)(v21 + 104) & 1) != 0 )
        {
          v26 = *(_QWORD *)(v21 + 8);
        }
        else
        {
          ++*(_WORD *)(v21 + 102);
          ++v23;
          if ( a1 )
          {
            KxReleaseSpinLock(v17);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
          }
          __writecr8(v15);
          v11 = KiInvokeInterruptServiceRoutine(v21, v15, a2);
          v8 = 2;
          v15 = KeGetCurrentIrql();
          if ( a1 )
          {
            if ( v15 != 12 )
            {
              __writecr8(0xCuLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v25) = 12;
              KiRaiseIrqlProcessIrqlFlags(v15, v25);
            }
            KeAcquireSpinLockAtDpcLevel(v17);
          }
          else
          {
            if ( v15 != 15 )
            {
              __writecr8(0xFuLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v25) = 15;
              KiRaiseIrqlProcessIrqlFlags(v15, v25);
            }
          }
          v26 = *(_QWORD *)(v21 + 8);
          --*(_WORD *)(v21 + 102);
          KiProcessPendingDisconnect(a1, v21, v34);
        }
        v21 = v26 - 8;
        if ( v33 )
        {
          if ( v11 )
          {
            v24 = 1;
          }
          if ( (_WORD *)v21 == InterruptObjectFromVector )
          {
            if ( !v24 || v23 <= 1 )
            {
              v11 = 1;
              goto LABEL_40;
            }
            v23 = 0;
            v24 = 0;
            v11 = 0;
          }
        }
        else if ( v11 || (_WORD *)v21 == InterruptObjectFromVector )
        {
          goto LABEL_40;
        }
        v17 = SpinLock;
      }
      v28 = 1;
      if ( v8 != 2 )
      {
        v8 = 1;
      }
      v30 = *(_DWORD *)(v21 + 88);
LABEL_40:
      v5 = a5;
    }
    --InterruptObjectFromVector[51];
    v10 = (__int128 *)v34;
    KiProcessPendingDisconnect(a1, (__int64)InterruptObjectFromVector, v34);
  }
  if ( a1 )
  {
    HalpReleaseHighLevelLock(SpinLock, v15);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    __writecr8(v15);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v28 )
  {
    IoProcessPassiveInterrupts(v30);
  }
  if ( CurrentIrql < 2u )
  {
    KiProcessDisconnectList(v10);
  }
  if ( v5 )
  {
    *v5 = v8;
  }
  return v11;
}
