/*
 * XREFs of HalpCmcPollProcessor
 * Callers:
 *     HalpCmciPollProcessor
 *     HalpCmcWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpCmcIsDpcTimeRunningLow
 *     HalpCmcLogPollingTimeoutEvent
 *     HalpGetCpuVendor
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     KeQueryDpcWatchdogInformation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpCmcPollProcessor(_WHEA_ERROR_PACKET_V2 *a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned int v5; // r12d
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rcx
  int v11; // edx
  char v12; // bp
  char v13; // r14
  PWHEA_ERROR_PACKET v14; // rcx
  __int64 v15; // rax
  unsigned __int8 CpuVendor; // [rsp+30h] [rbp-88h]
  _WHEA_ERROR_SEVERITY v17; // [rsp+34h] [rbp-84h] BYREF
  PWHEA_ERROR_PACKET ErrorPacket; // [rsp+38h] [rbp-80h]
  _WHEA_ERROR_PACKET_V2 *v19; // [rsp+40h] [rbp-78h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+48h] [rbp-70h] BYREF

  ErrorPacket = a1;
  v17 = WheaErrSevRecoverable;
  v19 = a1 + 1;
  v4 = 0;
  v5 = 0;
  CurrentIrql = 0;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  CpuVendor = HalpGetCpuVendor();
  while ( (int)HalpMcaReadErrorPresence(v10, a3) >= 0 )
  {
    v12 = 0;
    v13 = 0;
    if ( !a2 )
    {
      goto LABEL_7;
    }
    v10 = 2LL;
    v12 = 1;
    if ( KeGetCurrentIrql() < 2u )
    {
      v13 = 1;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
      }
    }
    if ( _InterlockedCompareExchange(&HalpCmcLock, 1, 0) )
    {
      if ( v13 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    else
    {
LABEL_7:
      if ( (int)HalpMcaReadError(1, v19, (int *)&v17, 0LL, a3) < 0 )
      {
        if ( a2 )
        {
          if ( v12 )
          {
            _InterlockedExchange(&HalpCmcLock, 0);
          }
          if ( v13 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
        }
        break;
      }
      v14 = ErrorPacket;
      if ( CpuVendor == 2 )
      {
        v15 = (*(_QWORD *)ErrorPacket[1].NotifyType.Data4 >> 38) & 0x7FFFLL;
      }
      else
      {
        LODWORD(v15) = 1;
      }
      v4 += v15;
      ErrorPacket->Flags.AsULONG = 0;
      v14->ErrorSeverity = v17;
      HalpMcaReportError(v14, (__int64)&v14[1], a3);
      HalpMcaClearError((__int64)v19, a3);
      if ( a2 )
      {
        if ( v12 )
        {
          _InterlockedExchange(&HalpCmcLock, 0);
        }
        if ( v13 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
      }
      ++v5;
      if ( HalpCmcPollCount != -1 && HalpCmcPollCount && v5 >= HalpCmcPollCount )
      {
        break;
      }
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( !KeQueryDpcWatchdogInformation(&WatchdogInformation) )
      {
        if ( HalpCmcIsDpcTimeRunningLow((int *)&WatchdogInformation) )
        {
          HalpCmcLogPollingTimeoutEvent((__int128 *)&WatchdogInformation, v5);
          break;
        }
      }
    }
  }
  *(_DWORD *)(a4 + 164) = v4;
  if ( v4 > *(_DWORD *)(a4 + 168) )
  {
    *(_DWORD *)(a4 + 168) = v4;
  }
}
