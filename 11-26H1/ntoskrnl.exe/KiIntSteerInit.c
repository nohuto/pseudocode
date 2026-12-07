/*
 * XREFs of KiIntSteerInit
 * Callers:
 *     KeInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     IntPartCreate
 *     IntPartGetClassAffinityGroup
 *     KeAddProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     KiIntSteerDetermineSteeringEnabled
 *     memset_0
 */

__int64 __fastcall KiIntSteerInit(int a1)
{
  unsigned int v1; // ebx
  PVOID Pool2; // rax
  ULONG ActiveProcessorCount; // eax
  __int64 v4; // rcx
  unsigned __int16 v5; // cx
  __int64 v6; // r8
  char v7; // dl
  int v9; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 == 1 )
  {
    KiIntTrackRootCount = 0;
    qword_140F16068 = (__int64)&KiIntTrackRootList;
    KiIntTrackRootList = (__int64)&KiIntTrackRootList;
    KiIntTrackSpinlock = 0LL;
    KiIntSteerMask[0] = 2097153LL;
    memset_0(qword_140F15DE8, 0, sizeof(qword_140F15DE8));
    KeAddProcessorAffinityEx((unsigned __int16 *)KiIntSteerMask, 0);
    *(_QWORD *)&KiIntSteerAffinitizedInterrupts.Count = 2097153LL;
    memset_0(&KiIntSteerAffinitizedInterrupts.8, 0, sizeof(KiIntSteerAffinitizedInterrupts.8));
    v9 = 0;
    guard_dispatch_icall_no_overrides(39LL, 4LL, &KiInterruptControllerInfo, &v9);
    KiIntSteerEnabled = KiIntSteerDetermineSteeringEnabled();
    if ( KiIntSteerEnabled )
    {
      KiIntSteerDistributionContext = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x204uLL, 'krTI');
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'krTI');
      KiIntSteerPerProcIsrDpcTimeAffinitized = (__int64)Pool2;
      if ( !KiIntSteerDistributionContext || !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else if ( a1 == 2 && KiIntSteerEnabled )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
    KiInterruptEfficiencyClassGroup = (__int64)IntPartGetClassAffinityGroup(v4, ActiveProcessorCount);
    if ( !KiInterruptEfficiencyClassGroup )
    {
      return (unsigned int)-1073741670;
    }
    if ( (KiInterruptSteeringFlags & 4) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      if ( (KiInterruptSteeringFlags & 8) != 0 )
      {
        v7 = 0;
      }
    }
    v1 = IntPartCreate(v5, v7, v6);
    KiIntPartInitialized = 1;
  }
  return v1;
}
