/*
 * XREFs of KiDisconnectInterruptCommon
 * Callers:
 *     KeDisconnectInterrupt
 *     KiDisconnectSecondaryInterrupt
 * Callees:
 *     __security_check_cookie
 *     HalpReleaseHighLevelLock
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterruptInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalWaitDisconnectLock
 */

__int64 __fastcall KiDisconnectInterruptCommon(int a1, __int64 a2, _KEVENT *a3)
{
  struct _KTHREAD *v4; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  KSPIN_LOCK *v9; // r12
  unsigned __int8 CurrentIrql; // si
  char v11; // r15
  unsigned int v12; // ebx
  unsigned __int8 v14[8]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+28h] [rbp-58h] BYREF
  char *v16; // [rsp+38h] [rbp-48h]
  _KEVENT *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-28h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+68h] [rbp-18h] BYREF

  v17[1] = a3;
  v17[0] = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v4 = *(struct _KTHREAD **)(a2 + 152);
  v15 = 0LL;
  v14[0] = 0;
  PreviousAffinity = 0LL;
  if ( v4 != KeGetCurrentThread() )
  {
    LOWORD(v15) = 1;
    v16 = (char *)&v15 + 8;
    *((_QWORD *)&v15 + 1) = (char *)&v15 + 8;
    v17[0] = (_KEVENT *)&v15;
    BYTE2(v15) = 6;
    DWORD1(v15) = 0;
  }
  if ( a1 )
  {
    v9 = (KSPIN_LOCK *)(KiGlobalSecondaryIDT + 48LL * (unsigned int)(*(_DWORD *)(a2 + 88) - 256));
    KiAcquireSecondaryInterruptConnectLock(v9, v14);
    CurrentIrql = v14[0];
  }
  else
  {
    v7 = *(unsigned int *)(a2 + 96);
    Affinity = 0LL;
    v8 = KiProcessorBlock[v7];
    Affinity.Group = *(unsigned __int8 *)(v8 + 208);
    Affinity.Mask = *(_QWORD *)(v8 + 200);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( (_DWORD)v7 != KeGetCurrentPrcb()->Number )
    {
      __fastfail(0x28u);
    }
    v9 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
  }
  v11 = 0;
  if ( !*(_BYTE *)(a2 + 95) || (*(_DWORD *)(a2 + 104) & 2) != 0 )
  {
LABEL_20:
    v12 = -1073741585;
    if ( !a1 )
    {
      goto LABEL_12;
    }
LABEL_23:
    HalpReleaseHighLevelLock(v9, CurrentIrql);
    goto LABEL_15;
  }
  if ( *(_WORD *)(a2 + 102) )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 104), 2u);
    v11 = 1;
    *(_QWORD *)(a2 + 144) = v17;
    goto LABEL_20;
  }
  if ( a1 )
  {
    v12 = KiDisconnectSecondaryInterruptInternal(a2);
    goto LABEL_23;
  }
  v12 = KiDisconnectInterruptInternal(a2, a3);
LABEL_12:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
LABEL_15:
  if ( v17[0] && v11 )
  {
    KiSignalWaitDisconnectLock(v17[0], 1);
    return (unsigned int)v18;
  }
  return v12;
}
