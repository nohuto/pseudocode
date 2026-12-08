/*
 * XREFs of KiSignalThreadForApc
 * Callers:
 *     ?KiAbpCrossThreadDelete@AutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     KeInsertQueueApc
 *     KeRequestTerminationThread
 *     KeTryToInsertQueueApc
 *     KiInsertDeferredPreemptionApc
 *     KiQueueTebUpdateApc
 *     KiRequestSchedulerApcThread
 *     KiResumeThread
 *     KiSchedulerApc
 *     KiSetUserAffinityThread
 *     KiSuspendThread
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiRequestApcInterruptSynchronously
 *     KiRequestSoftwareInterrupt
 *     KiSendSoftwareInterrupt
 *     KiSignalThread
 */

void __fastcall KiSignalThreadForApc(struct _KPRCB *a1, __int64 a2, char a3, char a4)
{
  _KTHREAD *v4; // rbx
  char v5; // al
  LONG SpareLong; // eax
  volatile unsigned __int8 State; // al
  _KWAIT_STATUS_REGISTER v8; // dl
  int v9; // ecx
  bool v10; // al
  __int64 v11; // r8
  int v12; // edx
  bool v13; // r9
  signed __int32 v14[8]; // [rsp+0h] [rbp-48h] BYREF
  int v15; // [rsp+20h] [rbp-28h] BYREF
  __int128 v16; // [rsp+24h] [rbp-24h]

  v4 = *(_KTHREAD **)(a2 + 8);
  if ( *(char *)(a2 + 80) == v4->ApcStateIndex )
  {
    v5 = *(_BYTE *)(a2 + 81);
    if ( v4 == a1->CurrentThread )
    {
      if ( !v5 )
      {
        SpareLong = v4->WaitBlock[3].SpareLong;
        if ( !SpareLong || !*(_QWORD *)(a2 + 48) && !HIWORD(SpareLong) )
        {
          v4->ApcState.KernelApcPending = 1;
          if ( a3 )
          {
            v16 = 0LL;
            if ( (KiTrapFeatures & 0x10) != 0 )
            {
              v10 = HalpDisableInterrupts();
              v12 = *(_DWORD *)(v11 + 168);
              v13 = v10;
              *(_DWORD *)(v11 + 168) = v12 | 2;
              if ( !v12 )
              {
                __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
              }
              if ( v13 )
              {
                _enable();
              }
            }
            v15 = 5;
            HalpInterruptSendIpi((__int64)&v15, 0x1Fu);
          }
          else
          {
            v4->MiscFlags |= 0x40u;
          }
        }
      }
    }
    else if ( v5 )
    {
      if ( (a4 & 1) == 0 && v4->WaitBlockFill6[68] == 5 && v4->WaitMode == 1 )
      {
        v8.Flags = (unsigned __int8)v4->WaitRegister;
        if ( (unsigned __int8)((v8.Flags & 7) - 3) > 1u
          && ((v4->MiscFlags & 0x10) != 0 || (v4->ApcState.UserApcPendingAll & 2) != 0) )
        {
          v4->WaitRegister.Flags = v8.Flags | 0x40;
          if ( KiSignalThread((__int64)a1, (__int64)v4, 192LL, 0LL) )
          {
            v4->ApcState.UserApcPendingAll |= 2u;
          }
        }
      }
    }
    else
    {
      v4->ApcState.KernelApcPending = 1;
      _InterlockedOr(v14, 0);
      State = v4->State;
      if ( State == 2 )
      {
        v9 = v4->NextProcessor & 0x7FFFFFFF;
        if ( (a4 & 2) != 0 )
        {
          KiRequestApcInterruptSynchronously(v9);
        }
        else if ( KeGetPcr()->Prcb.Number == v9 )
        {
          KiRequestSoftwareInterrupt(0LL, 1);
        }
        else
        {
          KiSendSoftwareInterrupt(v9, 1);
        }
      }
      else if ( (a4 & 1) == 0
             && State == 5
             && !v4->WaitIrql
             && !v4->SpecialApcDisable
             && (!*(_QWORD *)(a2 + 48) || !v4->KernelApcDisable && !v4->ApcState.InProgressFlags) )
      {
        KiSignalThread((__int64)a1, (__int64)v4, 256LL, 0LL);
        v4->WaitRegister.Flags |= 0x20u;
      }
    }
  }
}
