/*
 * XREFs of KiRcuReadLock
 * Callers:
 *     CcForceWriteThrough
 *     KeRcuReadLock
 *     KeRcuReadLockAtDpcLevel
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 KiRcuReadLock()
{
  __int64 v0; // r8
  char v1; // r9
  bool v2; // r10
  int v3; // eax
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  int v7; // ett

  v2 = KeDisableInterrupts();
  v3 = *(_DWORD *)(v0 + 14688);
  if ( v3 )
  {
    if ( v3 == -1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    *(_BYTE *)(v0 + 14692) = v1;
    if ( *(_BYTE *)(v0 + 14695) )
    {
      _InterlockedOr8((volatile signed __int8 *)(v0 + 14695), 0x80u);
      v3 = *(_DWORD *)(v0 + 14688);
    }
  }
  result = (unsigned int)(v3 + 1);
  *(_DWORD *)(v0 + 14688) = result;
  if ( v2 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(result) = *SchedulerAssist;
      do
      {
        v7 = result;
        result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
      }
      while ( v7 != (_DWORD)result );
      if ( (result & 0x200000) != 0 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  return result;
}
