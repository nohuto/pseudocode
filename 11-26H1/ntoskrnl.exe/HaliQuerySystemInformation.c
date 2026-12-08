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
  unsigned int PerDeviceMsiLimitInformation; // ebx
  __int64 v12; // rcx
  int v13; // edi
  PDRIVER_OBJECT HibernateResumePc; // rax
  unsigned int v15; // edi
  __int64 (__fastcall ****v16)(); // r15
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int HeterogeneousMemoryAttributesInterface; // eax
  unsigned int SecondaryInterruptInformation; // eax
  bool v28; // cc
  int WatchdogType; // eax
  _QWORD v31[32]; // [rsp+20h] [rbp-E0h] BYREF

  memset_0(v31, 0, sizeof(v31));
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
          return (unsigned int)HalpDmaGetRemappingInformation(a2, a4);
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
          v13 = 8;
          if ( a2 == 8 )
          {
            HibernateResumePc = (PDRIVER_OBJECT)HalpGetHibernateResumePc();
            goto LABEL_18;
          }
          return (unsigned int)-1073741820;
        case ':':
          v13 = 8;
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
        v13 = 4;
        if ( a2 < 4 )
        {
          return (unsigned int)-1073741820;
        }
        WatchdogType = HalpTimerQueryWatchdogType(a3);
        break;
      case '#':
        v16 = (__int64 (__fastcall ****)())HalpFwS3PerformanceTable;
        if ( !HalpFwS3PerformanceTable )
        {
          return (unsigned int)-1073741822;
        }
        v15 = *(_DWORD *)(HalpFwS3PerformanceTable + 4);
        v28 = v15 <= HalpFwS3PerformanceTableMaximumLength;
        goto LABEL_61;
      case '$':
        return (unsigned int)HalpChannelPowerRequest((__int64)a3, a2, a4);
      case '%':
        v15 = 16;
        if ( a2 < 0x10 )
        {
          return (unsigned int)-1073741820;
        }
        v16 = &off_14000C728;
        goto LABEL_66;
      case '\'':
        return (unsigned int)HalpInterruptQueryControllerInfo(a2, a3, a4);
      case '(':
        v13 = 16;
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
        v13 = 4;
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
        v15 = 8;
        if ( a2 != 8 )
        {
          return (unsigned int)-1073741820;
        }
        v16 = (__int64 (__fastcall ****)())v31;
        v31[0] = HalpHvQueryHyperlaunchEntrypoint();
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
    v16 = (__int64 (__fastcall ****)())HalpFwBootPerformanceTable;
    if ( !HalpFwBootPerformanceTable )
    {
      return (unsigned int)-1073741822;
    }
    v15 = *(_DWORD *)(HalpFwBootPerformanceTable + 4);
    v28 = v15 <= HalpFwBootPerformanceTableMaximumLength;
LABEL_61:
    if ( v28 )
    {
      if ( a2 < v15 )
      {
        goto LABEL_21;
      }
      if ( !v15 )
      {
        return PerDeviceMsiLimitInformation;
      }
      goto LABEL_64;
    }
    return (unsigned int)-1073741822;
  }
  if ( a1 > 20 )
  {
    v18 = a1 - 23;
    if ( !v18 )
    {
      return (unsigned int)HalpGetProcessorBrandString(a2, a3, (unsigned int *)a4);
    }
    v19 = v18 - 2;
    if ( v19 )
    {
      v20 = v19 - 1;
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
                  if ( v25 != 2 )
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
          v15 = 56;
          if ( a2 < 0x38 )
          {
            return (unsigned int)-1073741820;
          }
          v16 = (__int64 (__fastcall ****)())v31;
          SecondaryInterruptInformation = HalpQuerySecondaryInterruptInformation((__int64)v31);
        }
        else
        {
          v15 = 12;
          if ( a2 < 0xC )
          {
            return (unsigned int)-1073741820;
          }
          v16 = (__int64 (__fastcall ****)())v31;
          SecondaryInterruptInformation = HalpInterruptGetIrtInfo((__int64)v31);
        }
      }
      else
      {
        v15 = 8;
        if ( a2 < 8 )
        {
          return (unsigned int)-1073741820;
        }
        v16 = (__int64 (__fastcall ****)())v31;
        SecondaryInterruptInformation = HalpAuditQueryResults(v31);
      }
    }
    else
    {
      v15 = 12;
      if ( a2 < 0xC )
      {
        return (unsigned int)-1073741820;
      }
      v16 = (__int64 (__fastcall ****)())v31;
      SecondaryInterruptInformation = HalpTimerQueryClockSourceType(v31);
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
      v16 = (__int64 (__fastcall ****)())v31;
      v15 = 4;
      LODWORD(v31[0]) = HalpGetDisplayBiosInformation();
      goto LABEL_64;
  }
  if ( a1 != 11 )
  {
    v12 = (unsigned int)(a1 - 12);
    if ( a1 != 12 )
    {
      if ( a1 != 13 )
      {
        if ( a1 != 16 )
        {
          if ( a1 == 17 )
          {
            v13 = 8;
            if ( a2 == 8 )
            {
              HibernateResumePc = (PDRIVER_OBJECT)HalpDpQueryMaxHotPlugMemoryAddress();
LABEL_18:
              *a3 = (__int64 (__fastcall *)(unsigned int, int, __int64, int))HibernateResumePc;
LABEL_19:
              *a4 = v13;
              return PerDeviceMsiLimitInformation;
            }
            return (unsigned int)-1073741820;
          }
          return (unsigned int)-1073741496;
        }
        v15 = 456;
        if ( a2 < 0x1C8 )
        {
LABEL_21:
          *a4 = v15;
          return (unsigned int)-1073741820;
        }
        v16 = (__int64 (__fastcall ****)())&BadIOAddrList;
LABEL_66:
        *a4 = v15;
        RtlCopyDeviceMemory(a3, v16, v15);
        return PerDeviceMsiLimitInformation;
      }
      return (unsigned int)HalpGetMcaLog();
    }
    v16 = (__int64 (__fastcall ****)())v31;
    LODWORD(v31[0]) = *(_DWORD *)a3;
    v15 = 144;
    PerDeviceMsiLimitInformation = xHalAllocatePmcCounterSet(v12, v8, v10);
LABEL_64:
    if ( a2 < v15 )
    {
      v15 = a2;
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
  PerDeviceMsiLimitInformation = HalpGetAcpiStaticNumaTopology((__int64)a3);
  if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
  {
    *a4 = 64;
  }
  return PerDeviceMsiLimitInformation;
}
