/*
 * XREFs of KiSetAddressPolicy
 * Callers:
 *     KeForceDetachProcess
 *     KeUnstackDetachProcess
 *     KiAttachProcess
 *     KiDetachProcess
 *     KiEnableKvaShadowing
 *     KiLoadDirectoryTableBase
 *     KiStackAttachProcess
 *     KiSynchronizeAddressPolicyTarget
 *     KiUnstackDetachProcess
 *     MiUnlockStealVm
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxSetAddressPolicy
 */

struct _KPRCB *KiSetAddressPolicy()
{
  bool v0; // bl
  char v1; // r8
  struct _KPRCB *result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  int v5; // ett

  v0 = KeDisableInterrupts();
  result = KxSetAddressPolicy(v1);
  if ( v0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v5 = (int)result;
        result = (struct _KPRCB *)(unsigned int)_InterlockedCompareExchange(
                                                  SchedulerAssist,
                                                  (unsigned int)result & 0xFFDFFFFF,
                                                  (signed __int32)result);
      }
      while ( v5 != (_DWORD)result );
      if ( ((unsigned int)result & 0x200000) != 0 )
      {
        result = (struct _KPRCB *)KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  return result;
}
