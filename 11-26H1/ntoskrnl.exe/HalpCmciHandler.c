/*
 * XREFs of HalpCmciHandler
 * Callers:
 *     HalpInterruptDeferredErrorService
 * Callees:
 *     __security_check_cookie
 *     HalpCmciResetStateAMD
 *     HalpGetCpuVendor
 *     KeIpiGenericCall
 *     KeQueryPerformanceCounter
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     WheaLogInternalEvent
 */

char HalpCmciHandler()
{
  KPCR *Pcr; // rax
  __int64 i; // rdi
  __int64 v2; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v4; // rdx
  LARGE_INTEGER v5; // r8
  unsigned int v6; // eax
  unsigned __int8 CurrentIrql; // si
  __int64 v8; // rcx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-58h] BYREF

  LOBYTE(Pcr) = HalpMcaWheaReady;
  memset(&Entry, 0, sizeof(Entry));
  if ( HalpMcaWheaReady )
  {
    Pcr = KeGetPcr();
    for ( i = *(_QWORD *)&Pcr->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
    {
      if ( *(_QWORD *)(i + 16) && *(_QWORD *)(i + 24) )
      {
        v2 = *(_QWORD *)(i + 172);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        ++*(_DWORD *)(i + 124);
        if ( PerformanceCounter.QuadPart - *(_QWORD *)(i + 112) >= HalpCmciThresholdTime )
        {
          *(LARGE_INTEGER *)(i + 112) = PerformanceCounter;
          v6 = 1;
          *(_DWORD *)(i + 120) = 1;
        }
        else
        {
          v6 = ++*(_DWORD *)(i + 120);
        }
        if ( v6 > HalpCmciThresholdCount )
        {
          LODWORD(Pcr) = _InterlockedIncrement(&HalpCmciRevertToPolledMode);
          if ( (_DWORD)Pcr == 1 )
          {
            Entry.Header.Signature = 1733060695;
            Entry.Header.Version = 1;
            Entry.Header.Length = 32;
            Entry.Header.Type = WheaEventLogEntryTypeWarning;
            Entry.Header.Id = WheaEventLogEntryIdCmcSwitchToPolling;
            Entry.Header.OwnerTag = 541868360;
            *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
            WheaLogInternalEvent(&Entry);
            KeIpiGenericCall(HalpDisableCmciOnProcessor, 0LL);
            LOBYTE(Pcr) = KiInsertQueueDpc(i + 48, 0LL, 0LL, 0LL, 0);
          }
          return (char)Pcr;
        }
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 14 )
        {
          __writecr8(0xEuLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v4.LowPart) = 14;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4.LowPart);
        }
        if ( !*(_BYTE *)(i + 128) )
        {
          if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))HalpGetCpuVendor)(
                                  *(_QWORD *)(i + 24),
                                  (LARGE_INTEGER)v4.QuadPart,
                                  (LARGE_INTEGER)v5.QuadPart) == 1 )
          {
            HalpCmciResetStateAMD(v8, v2);
          }
          KiInsertQueueDpc(i + 48, 0LL, 0LL, 0LL, 0);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        LOBYTE(Pcr) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return (char)Pcr;
}
