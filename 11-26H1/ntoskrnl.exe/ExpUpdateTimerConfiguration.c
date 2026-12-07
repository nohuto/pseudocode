/*
 * XREFs of ExpUpdateTimerConfiguration
 * Callers:
 *     ExpUpdateTimerResolution
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExpUpdateTimerConfigurationWorker
 *     KeRevertToUserGroupAffinityThread
 *     KeSetPriorityBoost
 *     KeSetSystemGroupAffinityThread
 *     KiCheckForThreadDispatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     memset_0
 */

__int64 __fastcall ExpUpdateTimerConfiguration(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r8d
  __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // r14
  _GROUP_AFFINITY *p_PreviousAffinity; // r15
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int64 v11; // rsi
  unsigned __int16 v12; // bx
  unsigned __int64 v13; // rcx
  unsigned __int8 CurrentIrql; // bl
  struct _KTHREAD *v15; // rdx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+30h] [rbp-D0h]
  _QWORD v19[3]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h]
  _QWORD v23[33]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v24[272]; // [rsp+180h] [rbp+80h] BYREF

  memset_0(v23, 0, 0x100uLL);
  v20 = 0LL;
  v22 = 2097153LL;
  memset_0(v23, 0, 0x100uLL);
  v6 = *((_DWORD *)KiGlobalState + (unsigned int)KiClockTimerOwner);
  v7 = v6 >> 6;
  if ( !(_DWORD)v7 )
  {
    goto LABEL_2;
  }
  if ( WORD1(v22) > (unsigned int)v7 )
  {
    LOWORD(v22) = v7 + 1;
LABEL_2:
    v23[(unsigned int)v7] = v23[v7] | (1LL << (v6 & 0x3F));
  }
  v19[0] = a1;
  v19[1] = a2;
  v19[2] = a3;
  Affinity = 0LL;
  memset_0(v24, 0, 0x108uLL);
  CurrentThread = KeGetCurrentThread();
  p_PreviousAffinity = &PreviousAffinity;
  CurrentPrcb = 0LL;
  *(_DWORD *)Affinity.Reserved = 0;
  Affinity.Reserved[2] = 0;
  PreviousAffinity = 0LL;
  KeSetPriorityBoost((unsigned __int64)CurrentThread, 15);
  v11 = v23[0];
  v12 = 0;
LABEL_4:
  v18 = 0;
  while ( 1 )
  {
    if ( v11 )
    {
      _BitScanForward64(&v13, v11);
      Affinity.Group = v12;
      v11 &= ~(1LL << v13);
      Affinity.Mask = 1LL << v13;
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      CurrentPrcb = KeGetCurrentPrcb();
      ExpUpdateTimerConfigurationWorker((__int64)CurrentPrcb, (__int64)v19);
      p_PreviousAffinity = 0LL;
      goto LABEL_4;
    }
    if ( ++v12 >= (unsigned __int16)v22 )
    {
      break;
    }
    v11 = v23[v12];
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb->DpcRoutineActive = 1;
  KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentThread);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  LOBYTE(v15) = CurrentIrql;
  CurrentPrcb->DpcRoutineActive = 0;
  KiCheckForThreadDispatch((__int64)CurrentPrcb, v15);
  return (unsigned int)v20;
}
