/*
 * XREFs of KiReadGuestSchedulerAssistPriority
 * Callers:
 *     KeYieldExecution
 *     KiAddThreadToPrcbQueue
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiScanSharedReadyThreads
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReadGuestSchedulerAssistPriority(struct _KTHREAD *a1, _QWORD *a2)
{
  _DWORD *SchedulerAssist; // r8
  int v4; // edi
  int v5; // r9d
  char v6; // dl
  char v7; // al
  int v8; // r11d
  __int64 result; // rax
  __int64 v10; // [rsp+28h] [rbp+8h]

  SchedulerAssist = a1->SchedulerAssist;
  v10 = 0LL;
  if ( SchedulerAssist )
  {
    v4 = *SchedulerAssist;
    v5 = 1;
    v6 = 0;
    v7 = 1;
    if ( (*SchedulerAssist & 0x20000) != 0 )
    {
      v7 = 3;
    }
    v8 = *SchedulerAssist >> 8;
    BYTE1(v10) = v7;
    BYTE2(v10) = BYTE1(*SchedulerAssist);
    if ( SchedulerAssist[7] )
    {
      v6 = 1;
      LOBYTE(v10) = 1;
    }
    if ( SchedulerAssist[8] )
    {
      v6 |= 2u;
      LOBYTE(v10) = v6;
    }
    HIDWORD(v10) = SchedulerAssist[5];
    if ( (v4 & 0x80000) != 0 )
    {
      v6 |= 4u;
      LOBYTE(v10) = v6;
    }
    if ( *((_QWORD *)SchedulerAssist + 5) != *((_QWORD *)SchedulerAssist + 6) )
    {
      v6 |= 8u;
      LOBYTE(v10) = v6;
    }
    if ( (v4 & 0x200000) != 0 )
    {
      v6 |= 0x10u;
      LOBYTE(v10) = v6;
    }
    if ( (unsigned __int8)(v8 - 1) <= 0x1Eu )
    {
      v5 = (char)v8;
    }
    result = (unsigned int)a1->BasePriority;
    if ( v5 >= (int)result )
    {
      result = (unsigned int)v5;
    }
    if ( (int)result > KiVpThreadSystemWorkPriority )
    {
      result = (unsigned int)KiVpThreadSystemWorkPriority;
    }
    if ( (*SchedulerAssist & 0x20000) != 0 )
    {
      result = 7LL;
    }
    else if ( (v6 || SchedulerAssist[5]) && (int)result < KiVpThreadSystemWorkPriority )
    {
      result = (unsigned int)KiVpThreadSystemWorkPriority;
    }
  }
  else
  {
    result = (unsigned int)a1->Priority;
  }
  if ( a2 )
  {
    *a2 = v10;
  }
  return result;
}
