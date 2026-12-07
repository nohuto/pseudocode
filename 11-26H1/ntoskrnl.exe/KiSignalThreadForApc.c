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

void __fastcall KiSignalThreadForApc(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rbx
  char v5; // al
  int v6; // eax
  char v7; // al
  char v8; // dl
  int v9; // ecx
  bool v10; // al
  __int64 v11; // r8
  int v12; // edx
  bool v13; // r9
  signed __int32 v14[8]; // [rsp+0h] [rbp-48h] BYREF
  int v15; // [rsp+20h] [rbp-28h] BYREF
  __int128 v16; // [rsp+24h] [rbp-24h]

  v4 = *(_QWORD *)(a2 + 8);
  if ( *(char *)(a2 + 80) == *(unsigned __int8 *)(v4 + 586) )
  {
    v5 = *(_BYTE *)(a2 + 81);
    if ( v4 == *(_QWORD *)(a1 + 8) )
    {
      if ( !v5 )
      {
        v6 = *(_DWORD *)(v4 + 484);
        if ( !v6 || !*(_QWORD *)(a2 + 48) && !HIWORD(v6) )
        {
          *(_BYTE *)(v4 + 193) = 1;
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
            *(_DWORD *)(v4 + 116) |= 0x40u;
          }
        }
      }
    }
    else if ( v5 )
    {
      if ( (a4 & 1) == 0 && *(_BYTE *)(v4 + 388) == 5 && *(_BYTE *)(v4 + 391) == 1 )
      {
        v8 = *(_BYTE *)(v4 + 112);
        if ( (unsigned __int8)((v8 & 7) - 3) > 1u
          && ((*(_DWORD *)(v4 + 116) & 0x10) != 0 || (*(_BYTE *)(v4 + 194) & 2) != 0) )
        {
          *(_BYTE *)(v4 + 112) = v8 | 0x40;
          if ( KiSignalThread(a1, v4, 192LL, 0LL) )
          {
            *(_BYTE *)(v4 + 194) |= 2u;
          }
        }
      }
    }
    else
    {
      *(_BYTE *)(v4 + 193) = 1;
      _InterlockedOr(v14, 0);
      v7 = *(_BYTE *)(v4 + 388);
      if ( v7 == 2 )
      {
        v9 = *(_DWORD *)(v4 + 536) & 0x7FFFFFFF;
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
             && v7 == 5
             && !*(_BYTE *)(v4 + 390)
             && !*(_WORD *)(v4 + 486)
             && (!*(_QWORD *)(a2 + 48) || !*(_WORD *)(v4 + 484) && !*(_BYTE *)(v4 + 192)) )
      {
        KiSignalThread(a1, v4, 256LL, 0LL);
        *(_BYTE *)(v4 + 112) |= 0x20u;
      }
    }
  }
}
