/*
 * XREFs of EtwpProfileInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 */

void __fastcall EtwpProfileInterrupt(__int64 a1)
{
  unsigned __int64 v1; // r10
  int v2; // edx
  int v3; // r8d
  struct _KTHREAD *CurrentThread; // r11
  unsigned int CurrentRunTime; // eax
  _KPROCESS *Process; // rbx
  char v7; // cl
  struct _KPRCB *CurrentPrcb; // r10
  unsigned __int8 NestingLevel; // al
  char v10; // cl
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v12; // rax
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 360);
  v13 = 0LL;
  v14 = 0LL;
  if ( v1 >= 0x7FFFFFFF0000LL )
  {
    v2 = 34642434;
    v3 = 34658818;
  }
  else
  {
    v2 = 34640386;
    v3 = 34656770;
  }
  CurrentThread = KeGetCurrentThread();
  CurrentRunTime = CurrentThread[1].CurrentRunTime;
  Process = CurrentThread->Process;
  BYTE14(v13) = 0;
  DWORD2(v13) = CurrentRunTime;
  v7 = 8 * CurrentThread->Priority;
  BYTE14(v13) = v7;
  *(_QWORD *)&v13 = v1;
  WORD6(v13) = 1;
  CurrentPrcb = KeGetCurrentPrcb();
  NestingLevel = CurrentPrcb->NestingLevel;
  if ( NestingLevel != 2 )
  {
    if ( NestingLevel <= 1u )
    {
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
LABEL_8:
    v10 = v7 | 2;
    v3 = v2;
    goto LABEL_9;
  }
  v10 = v7 | 1;
  v3 = v2;
LABEL_9:
  BYTE14(v13) = v10;
LABEL_10:
  SchedulingGroup = CurrentThread->SchedulingGroup;
  if ( SchedulingGroup )
  {
    v12 = (char *)SchedulingGroup + CurrentPrcb->ScbOffset;
    while ( *((_DWORD *)v12 + 35) <= 0xFFu )
    {
      LOBYTE(SchedulingGroup) = v12[140];
      if ( !(_BYTE)SchedulingGroup )
      {
        v12 = (char *)*((_QWORD *)v12 + 55);
        if ( v12 )
        {
          continue;
        }
      }
      goto LABEL_17;
    }
    LOBYTE(SchedulingGroup) = -1;
  }
LABEL_17:
  *(_QWORD *)&v14 = &v13;
  HIBYTE(v13) = (_BYTE)SchedulingGroup;
  *((_QWORD *)&v14 + 1) = 16LL;
  EtwTraceSiloKernelEvent(Process[3].ActiveGroupsMask.Masks[0], (int)&v14, 1, 0x20000002u, 3886, v3);
}
