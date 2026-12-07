/*
 * XREFs of RtlpLookupDynamicUserFunctionTable
 * Callers:
 *     RtlpLookupUserFunctionTable
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ProbeForRead
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

volatile void *__fastcall RtlpLookupDynamicUserFunctionTable(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r15
  volatile signed __int64 *p_SwapListEntry; // rdi
  __int64 v7; // r14
  struct _LIST_ENTRY *Blink; // rcx
  int v9; // r10d
  int v10; // r8d
  int v11; // r11d
  int v12; // edx
  char *v13; // r9
  char *v14; // r8
  unsigned int *v15; // r14
  bool v16; // zf
  volatile void *ULong64FromUser; // rbx
  unsigned int ULongFromUser; // eax
  SIZE_T v20; // rdx

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  if ( Process[3].ReadyListHead.Blink )
  {
    --CurrentThread->SpecialApcDisable;
    p_SwapListEntry = (volatile signed __int64 *)&Process[3].SwapListEntry;
    v7 = KeAbPreAcquire((struct _KTHREAD *)&Process[3].SwapListEntry, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[3].SwapListEntry, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&Process[3].SwapListEntry, 0LL, v7, &Process[3].SwapListEntry);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v7 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v7 + 10) = 1;
      }
    }
    Blink = Process[3].ReadyListHead.Blink;
    if ( Blink && LODWORD(Blink->Flink) != 1 )
    {
      v9 = *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12;
      v10 = 1;
      v11 = LODWORD(Blink->Flink) - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v11 < v10 )
          {
            goto LABEL_29;
          }
          v12 = (v10 + v11) >> 1;
          v13 = (char *)*((_QWORD *)&Blink[1].Blink + 3 * v12);
          if ( a1 >= (unsigned __int64)v13 )
          {
            break;
          }
          if ( !v12 )
          {
            goto LABEL_29;
          }
          v11 = v12 - 1;
        }
        v14 = &v13[*((unsigned int *)&Blink[2].Flink + 6 * v12)];
        if ( a1 >= 0x7FFFFFFF0000LL && RtlKernelScpFunctionTableSize )
        {
          if ( a1 < (unsigned __int64)v14 )
          {
            goto LABEL_20;
          }
          if ( a1 < (unsigned __int64)&v14[v9] && v13 != PsNtosImageBase && v13 != PsHalImageBase )
          {
            break;
          }
        }
        if ( a1 < (unsigned __int64)v14 )
        {
LABEL_20:
          v9 = *((_DWORD *)&Blink[2].Flink + 6 * v12);
          v14 = (char *)*((_QWORD *)&Blink[1].Blink + 3 * v12);
          v15 = (unsigned int *)*((_QWORD *)&Blink[1].Flink + 3 * v12);
LABEL_21:
          *(_QWORD *)(a2 + 8) = v14;
          *(_DWORD *)(a2 + 16) = v9;
          if ( _InterlockedCompareExchange64(p_SwapListEntry, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)&Process[3].SwapListEntry);
          }
          KeAbPostRelease((ULONG_PTR)&Process[3].SwapListEntry);
          v16 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v16
            && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)(v15 + 4));
          *(_QWORD *)a2 = ULong64FromUser;
          ULongFromUser = RtlReadULongFromUser(v15 + 21);
          if ( ULongFromUser > 0x15555555 )
          {
            RtlRaiseStatus(STATUS_INTEGER_OVERFLOW);
          }
          v20 = 12 * ULongFromUser;
          *(_DWORD *)(a2 + 20) = v20;
          ProbeForRead(ULong64FromUser, v20, 4u);
          return ULong64FromUser;
        }
        v10 = v12 + 1;
      }
      v15 = (unsigned int *)&RtlKernelScpFunctionTable;
      goto LABEL_21;
    }
LABEL_29:
    if ( _InterlockedCompareExchange64(p_SwapListEntry, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)&Process[3].SwapListEntry);
    }
    KeAbPostRelease((ULONG_PTR)&Process[3].SwapListEntry);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return 0LL;
}
