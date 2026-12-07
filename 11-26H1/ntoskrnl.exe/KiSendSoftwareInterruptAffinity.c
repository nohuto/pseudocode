/*
 * XREFs of KiSendSoftwareInterruptAffinity
 * Callers:
 *     KeDelayExecutionThread
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiReadyDeferredReadyList
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptSendIpi
 *     KeRemoveProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 *     PoInitiateProcessorWake
 */

unsigned __int64 __fastcall KiSendSoftwareInterruptAffinity(unsigned __int16 *a1, char a2)
{
  unsigned int v3; // r13d
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int64 result; // rax
  unsigned __int16 v6; // r8
  unsigned __int16 i; // cx
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // cx
  __int64 v11; // rax
  unsigned __int8 CurrentIrql; // si
  unsigned int Number; // r12d
  char v14; // r14
  unsigned __int64 v15; // rdi
  unsigned __int16 j; // bx
  __int64 v17; // r15
  __int64 v18; // rdx
  __int128 v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[33]; // [rsp+48h] [rbp-B8h] BYREF

  v3 = 31;
  v19 = 0LL;
  if ( a2 != 1 )
  {
    v3 = 47;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
  v20 = 0;
  memset_0(v22, 0, 0x100uLL);
  v21 = 2097153LL;
  result = (unsigned __int64)memset_0(v22, 0, 0x100uLL);
  if ( a1 )
  {
    v6 = *a1;
    for ( i = 0; i < v6; ++i )
    {
      result = i;
      if ( *(_QWORD *)&a1[4 * i + 4] )
      {
        v8 = WORD1(v21);
        HIDWORD(v21) = 0;
        v9 = WORD1(v21);
        if ( v6 <= WORD1(v21) )
        {
          v9 = v6;
        }
        v10 = 0;
        LOWORD(v21) = v9;
        if ( v9 )
        {
          memmove(v22, a1 + 4, 8LL * v9);
          v8 = WORD1(v21);
          v10 = v9;
        }
        if ( v10 < v8 )
        {
          do
          {
            v11 = v10++;
            v22[v11] = 0LL;
          }
          while ( v10 < WORD1(v21) );
        }
        CurrentIrql = KeGetCurrentIrql();
        v18 = 15LL;
        if ( CurrentIrql != 15 )
        {
          __writecr8(0xFuLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        Number = KeGetPcr()->Prcb.Number;
        v14 = 0;
        v15 = v22[0];
        for ( j = 0; ; v15 = v22[j] )
        {
          while ( v15 )
          {
            _BitScanForward64((unsigned __int64 *)&v18, v15);
            v15 &= ~(1LL << v18);
            v17 = *((unsigned int *)qword_140F27D28 + 64 * j + (unsigned __int8)v18);
            if ( (_DWORD)v17 == Number
              || (*(_DWORD *)(*(_QWORD *)(HalpInterruptProcessorPcr + 8 * v17) + 228LL) & 1) == 0
              || PoInitiateProcessorWake(v17) )
            {
              v14 = 1;
            }
            else
            {
              KeRemoveProcessorAffinityEx((unsigned __int16 *)&v21, v17);
            }
          }
          if ( ++j >= (unsigned __int16)v21 )
          {
            break;
          }
        }
        if ( v14 )
        {
          LODWORD(v19) = 2;
          *((_QWORD *)&v19 + 1) = &v21;
          HalpInterruptSendIpi((__int64)&v19, v3);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v18) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
        return result;
      }
    }
  }
  return result;
}
