/*
 * XREFs of HaliQuerySystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpAuditQueryResults
 *     HalpChannelPowerRequest
 *     HalpDmaGetRemappingInformation
 *     HalpDpQueryMaxHotPlugMemoryAddress
 *     HalpGetAcpiStaticNumaTopology
 *     HalpGetDisplayBiosInformation
 *     HalpGetHibernateResumePc
 *     HalpGetMcaLog
 *     HalpGetProcessorBrandString
 *     HalpHvQueryHyperlaunchEntrypoint
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptQueryControllerInfo
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryChannelTopologyInformation
 *     HalpQueryDebuggerInformation
 *     HalpQueryHeterogeneousMemoryAttributesInterface
 *     HalpQueryIommuReservedRegionInformation
 *     HalpQueryNumaRangeTableInformation
 *     HalpQueryPerDeviceMsiLimitInformation
 *     HalpQueryPostSleepStats
 *     HalpQueryProfileInformation
 *     HalpQuerySecondaryInterruptInformation
 *     HalpTimerQueryClockSourceType
 *     HalpTimerQueryWatchdogType
 *     memset_0
 *     RtlCopyDeviceMemory
 *     xHalAllocatePmcCounterSet
 *     xKdEnumerateDebuggingDevices
 */

__int64 __fastcall HaliQuerySystemInformation(
        int a1,
        unsigned int a2,
        __int64 (__fastcall **a3)(unsigned int a1, int a2, __int64 a3, int a4),
        int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int PerDeviceMsiLimitInformation; // ebx
  __int64 v13; // rcx
  int v14; // edi
  PDRIVER_OBJECT HibernateResumePc; // rax
  unsigned int v16; // edi
  __int64 (__fastcall ****v17)(); // r15
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int HeterogeneousMemoryAttributesInterface; // eax
  unsigned int SecondaryInterruptInformation; // eax
  bool v29; // cc
  int WatchdogType; // eax
  _QWORD v32[32]; // [rsp+20h] [rbp-E0h] BYREF

  memset_0(v32, 0, sizeof(v32));
  PerDeviceMsiLimitInformation = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a1 > 34 )
  {
    if ( a1 > 47 )
    {
      switch ( a1 )
      {
        case '0':
          return (unsigned int)HalpDmaGetRemappingInformation(a2, a4, (__int64)a3);
        case '2':
          if ( a2 != 24 )
          {
            return (unsigned int)-1073741820;
          }
          HeterogeneousMemoryAttributesInterface = HalpQueryHeterogeneousMemoryAttributesInterface(a3);
          break;
        case '3':
          if ( a2 < 2 )
          {
            return (unsigned int)-1073741820;
          }
          PerDeviceMsiLimitInformation = HalpQueryPerDeviceMsiLimitInformation(a3);
          if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
          {
            *a4 = 2;
          }
          return PerDeviceMsiLimitInformation;
        case '4':
        case '5':
          return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
        case '8':
          v14 = 8;
          if ( a2 == 8 )
          {
            HibernateResumePc = (PDRIVER_OBJECT)HalpGetHibernateResumePc();
            goto LABEL_18;
          }
          return (unsigned int)-1073741820;
        case ':':
          v14 = 8;
          if ( a2 == 8 )
          {
            HibernateResumePc = HalpDriverObject;
            goto LABEL_18;
          }
          return (unsigned int)-1073741820;
        case '<':
          if ( a2 < 0x18 )
          {
            return (unsigned int)-1073741820;
          }
          HeterogeneousMemoryAttributesInterface = HalpQueryPostSleepStats(a3);
          break;
        default:
          return (unsigned int)-1073741496;
      }
LABEL_46:
      PerDeviceMsiLimitInformation = HeterogeneousMemoryAttributesInterface;
      if ( HeterogeneousMemoryAttributesInterface >= 0 )
      {
        *a4 = 24;
      }
      return PerDeviceMsiLimitInformation;
    }
    switch ( a1 )
    {
      case '/':
        v14 = 4;
        if ( a2 < 4 )
        {
          return (unsigned int)-1073741820;
        }
        WatchdogType = HalpTimerQueryWatchdogType(a3);
        break;
      case '#':
        v17 = (__int64 (__fastcall ****)())HalpFwS3PerformanceTable;
        if ( !HalpFwS3PerformanceTable )
        {
          return (unsigned int)-1073741822;
        }
        v16 = *(_DWORD *)(HalpFwS3PerformanceTable + 4);
        v29 = v16 <= HalpFwS3PerformanceTableMaximumLength;
        goto LABEL_61;
      case '$':
        return (unsigned int)HalpChannelPowerRequest((__int64)a3, a2, a4);
      case '%':
        v16 = 16;
        if ( a2 < 0x10 )
        {
          return (unsigned int)-1073741820;
        }
        v17 = &off_14000C728;
        goto LABEL_66;
      case '\'':
        return (unsigned int)HalpInterruptQueryControllerInfo(a2, a3, a4);
      case '(':
        v14 = 16;
        if ( a2 < 0x10 )
        {
          return (unsigned int)-1073741820;
        }
        WatchdogType = HalpQueryIommuReservedRegionInformation((__int64)a3, a2);
        break;
      case '+':
        if ( (HalpPlatformFlags & 4) != 0 )
        {
          return (unsigned int)-1073741637;
        }
        v14 = 4;
        if ( a2 < 4 )
        {
          return (unsigned int)-1073741820;
        }
        WatchdogType = HalpQueryAcpiWakeAlarmSystemPowerState(a3);
        break;
      case ',':
      case '-':
        return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
      case '.':
        v16 = 8;
        if ( a2 != 8 )
        {
          return (unsigned int)-1073741820;
        }
        v17 = (__int64 (__fastcall ****)())v32;
        v32[0] = HalpHvQueryHyperlaunchEntrypoint();
        goto LABEL_66;
      default:
        return (unsigned int)-1073741496;
    }
    PerDeviceMsiLimitInformation = WatchdogType;
    if ( WatchdogType < 0 )
    {
      return PerDeviceMsiLimitInformation;
    }
    goto LABEL_19;
  }
  if ( a1 == 34 )
  {
    v17 = (__int64 (__fastcall ****)())HalpFwBootPerformanceTable;
    if ( !HalpFwBootPerformanceTable )
    {
      return (unsigned int)-1073741822;
    }
    v16 = *(_DWORD *)(HalpFwBootPerformanceTable + 4);
    v29 = v16 <= HalpFwBootPerformanceTableMaximumLength;
LABEL_61:
    if ( v29 )
    {
      if ( a2 < v16 )
      {
        goto LABEL_21;
      }
      if ( !v16 )
      {
        return PerDeviceMsiLimitInformation;
      }
      goto LABEL_64;
    }
    return (unsigned int)-1073741822;
  }
  if ( a1 > 20 )
  {
    v19 = a1 - 23;
    if ( !v19 )
    {
      return (unsigned int)HalpGetProcessorBrandString(a2, a3, (unsigned int *)a4);
    }
    v20 = v19 - 2;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                v26 = v25 - 1;
                if ( v26 )
                {
                  if ( v26 != 2 )
                  {
                    return (unsigned int)-1073741496;
                  }
                  return (unsigned int)HalpQueryDebuggerInformation(a3, a2, (unsigned int *)a4);
                }
                else
                {
                  return (unsigned int)HalpQueryChannelTopologyInformation(a3, a2, a4);
                }
              }
              else
              {
                return (unsigned int)HalpQueryNumaRangeTableInformation(a3, a2, (unsigned int *)a4);
              }
            }
            if ( a2 < 0x18 )
            {
              return (unsigned int)-1073741820;
            }
            HeterogeneousMemoryAttributesInterface = xKdEnumerateDebuggingDevices(v9, v8, v10);
            goto LABEL_46;
          }
          v16 = 56;
          if ( a2 < 0x38 )
          {
            return (unsigned int)-1073741820;
          }
          v17 = (__int64 (__fastcall ****)())v32;
          SecondaryInterruptInformation = HalpQuerySecondaryInterruptInformation((__int64)v32);
        }
        else
        {
          v16 = 12;
          if ( a2 < 0xC )
          {
            return (unsigned int)-1073741820;
          }
          v17 = (__int64 (__fastcall ****)())v32;
          SecondaryInterruptInformation = HalpInterruptGetIrtInfo((__int64)v32);
        }
      }
      else
      {
        v16 = 8;
        if ( a2 < 8 )
        {
          return (unsigned int)-1073741820;
        }
        v17 = (__int64 (__fastcall ****)())v32;
        SecondaryInterruptInformation = HalpAuditQueryResults(v32);
      }
    }
    else
    {
      v16 = 12;
      if ( a2 < 0xC )
      {
        return (unsigned int)-1073741820;
      }
      v17 = (__int64 (__fastcall ****)())v32;
      SecondaryInterruptInformation = HalpTimerQueryClockSourceType(v32);
    }
    PerDeviceMsiLimitInformation = SecondaryInterruptInformation;
    goto LABEL_66;
  }
  switch ( a1 )
  {
    case 20:
    case 1:
      return (unsigned int)HalpQueryProfileInformation((unsigned int)a1, a2, (unsigned int *)a3, (unsigned int *)a4);
    case 7:
      return (unsigned int)HalpGetMcaLog();
    case 8:
      return (unsigned int)-1073741496;
    case 9:
      v17 = (__int64 (__fastcall ****)())v32;
      v16 = 4;
      LODWORD(v32[0]) = HalpGetDisplayBiosInformation();
      goto LABEL_64;
  }
  if ( a1 != 11 )
  {
    v13 = (unsigned int)(a1 - 12);
    if ( a1 != 12 )
    {
      if ( a1 != 13 )
      {
        if ( a1 != 16 )
        {
          if ( a1 == 17 )
          {
            v14 = 8;
            if ( a2 == 8 )
            {
              HibernateResumePc = (PDRIVER_OBJECT)HalpDpQueryMaxHotPlugMemoryAddress();
LABEL_18:
              *a3 = (__int64 (__fastcall *)(unsigned int, int, __int64, int))HibernateResumePc;
LABEL_19:
              *a4 = v14;
              return PerDeviceMsiLimitInformation;
            }
            return (unsigned int)-1073741820;
          }
          return (unsigned int)-1073741496;
        }
        v16 = 456;
        if ( a2 < 0x1C8 )
        {
LABEL_21:
          *a4 = v16;
          return (unsigned int)-1073741820;
        }
        v17 = (__int64 (__fastcall ****)())&BadIOAddrList;
LABEL_66:
        *a4 = v16;
        RtlCopyDeviceMemory(a3, v17, v16);
        return PerDeviceMsiLimitInformation;
      }
      return (unsigned int)HalpGetMcaLog();
    }
    v17 = (__int64 (__fastcall ****)())v32;
    LODWORD(v32[0]) = *(_DWORD *)a3;
    v16 = 144;
    PerDeviceMsiLimitInformation = xHalAllocatePmcCounterSet(v13, v8, v10);
LABEL_64:
    if ( a2 < v16 )
    {
      v16 = a2;
    }
    goto LABEL_66;
  }
  if ( a2 != 64 )
  {
    return (unsigned int)-1073741820;
  }
  if ( !HalpNumaConfig )
  {
    return (unsigned int)-1073741496;
  }
  PerDeviceMsiLimitInformation = HalpGetAcpiStaticNumaTopology((__int64)a3, v8, v10, v11);
  if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
  {
    *a4 = 64;
  }
  return PerDeviceMsiLimitInformation;
}
