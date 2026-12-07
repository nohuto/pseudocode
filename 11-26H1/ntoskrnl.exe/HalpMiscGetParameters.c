/*
 * XREFs of HalpMiscGetParameters
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     atoi
 *     HalpGetCpuInfo
 *     HalpInterruptForceClusterMode
 *     HalpInterruptModel
 *     HalpInterruptSetMsiOverride
 *     HalpIsHvPresent
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsPartitionCpuManager
 *     HalpIsXboxNanovisorPresent
 *     HalpProcIsSmtDisabled
 *     strstr
 */

char __fastcall HalpMiscGetParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  const char *v6; // rdi
  char *v7; // rax
  int v8; // eax
  char *v9; // rax
  int v10; // eax
  char v11; // cl
  char *v17; // rax
  unsigned __int8 v19; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)HalpInterruptModel(a1, a2, a3, a4) == 1 )
  {
    HalpMiscDiscardLowMemory = 1;
  }
  LOBYTE(v5) = HalpProcIsSmtDisabled(a1);
  HalpInterruptBlockHyperthreading = v5;
  if ( a1 )
  {
    if ( (_BYTE)v5 && (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x200) == 0 )
    {
      HalpInterruptStartHyperthreadSiblings = 1;
    }
    v6 = *(const char **)(a1 + 216);
    if ( !v6 )
    {
      goto LABEL_77;
    }
    strstr(*(const char **)(a1 + 216), "SAFEBOOT:");
    if ( strstr(v6, "ONECPU") )
    {
      HalpInterruptProcessorCap = 1;
    }
    if ( strstr(v6, "USEPHYSICALAPIC") )
    {
      HalpInterruptPhysicalModeOnly = 1;
    }
    if ( strstr(v6, "BREAK") )
    {
      HalpMiscDebugBreakRequested = 1;
    }
    v7 = strstr(v6, "MAXPROCSPERCLUSTER");
    if ( v7 )
    {
      while ( *v7 && *v7 != 32 && (unsigned __int8)(*v7 - 48) > 9u )
      {
        ++v7;
      }
      v8 = atoi(v7);
      HalpInterruptForceClusterMode(v8);
    }
    v9 = strstr(v6, "MAXAPICCLUSTER");
    if ( v9 )
    {
      while ( *v9 && *v9 != 32 && (unsigned __int8)(*v9 - 48) > 9u )
      {
        ++v9;
      }
      v10 = atoi(v9);
      if ( v10 )
      {
        LODWORD(HalpInterruptMaxCluster) = v10;
      }
    }
    if ( strstr(v6, "X2APICPOLICY=ENABLE") )
    {
      HalpInterruptX2ApicPolicy = 1;
    }
    if ( strstr(v6, "X2APICPOLICY=DISABLE") )
    {
      HalpInterruptX2ApicPolicy = 0;
    }
    if ( strstr(v6, "USELEGACYAPICMODE") )
    {
      HalpInterruptX2ApicPolicy = 0;
    }
    if ( strstr(v6, "SYSTEMWATCHDOGPOLICY=DISABLED") )
    {
      HalpTimerWatchdogDisable = 1;
    }
    else if ( strstr(v6, "SYSTEMWATCHDOGPOLICY=PHYSICALONLY") )
    {
      HalpTimerWatchdogPhysicalOnly = 1;
    }
    if ( strstr(v6, "CONFIGACCESSPOLICY=DISALLOWMMCONFIG") )
    {
      HalpAvoidMmConfigAccessMethod = 1;
    }
    if ( strstr(v6, "MSIPOLICY=FORCEDISABLE") )
    {
      v11 = 0;
    }
    else
    {
      if ( !strstr(v6, "FORCEMSI") )
      {
LABEL_46:
        if ( !HalpIsHvPresent() )
        {
          goto LABEL_52;
        }
        HalpHvPresent = 1;
        if ( HalpIsPartitionCpuManager() )
        {
          HalpHvCpuManager = 1;
        }
        if ( HalpIsMicrosoftCompatibleHvLoaded() )
        {
          _RAX = 1073741828LL;
          __asm { cpuid }
          if ( (_RAX & 0x10) == 0 )
          {
LABEL_54:
            if ( HalpHvCpuManager )
            {
              v19 = 0;
              if ( HalpGetCpuInfo(0LL, 0LL, 0LL, &v19) )
              {
                if ( v19 == 2 && (__readmsr(0xFEu) & 0x8000) != 0 )
                {
                  HalpMiscDiscardLowMemory = 1;
                }
              }
            }
            if ( strstr(v6, "FIRSTMEGABYTEPOLICY=USEALL")
              || HalpIsMicrosoftCompatibleHvLoaded() && !HalpHvCpuManager && strstr(v6, "NOVGA") )
            {
              HalpMiscDiscardLowMemory = 0;
            }
            if ( strstr(v6, "USEPLATFORMCLOCK") )
            {
              HalpTimerPlatformSourceForced = 1;
            }
            if ( strstr(v6, "USEPLATFORMTICK") )
            {
              HalpTimerPlatformClockSourceForced = 1;
            }
            v17 = strstr(v6, "GROUPSIZE");
            if ( v17 )
            {
              while ( *v17 && *v17 != 32 && (unsigned __int8)(*v17 - 48) > 9u )
              {
                ++v17;
              }
              HalpMaximumGroupSize = atoi(v17);
              if ( (unsigned int)(HalpMaximumGroupSize - 1) > 0x3F )
              {
                HalpMaximumGroupSize = 64;
              }
            }
            HalpSplitLargeNumaNodes = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x20000) != 0;
            strstr(v6, "HALTPROFILINGPOLICY=BLOCKED");
            strstr(v6, "HALTPROFILINGPOLICY=RELAXED");
            strstr(v6, "HALTPROFILINGPOLICY=RESTRICTED");
LABEL_77:
            v5 = *(_QWORD *)(a1 + 240);
            if ( v5 )
            {
              LODWORD(v5) = *(_DWORD *)(v5 + 2648);
              if ( (v5 & 0x40000) != 0 )
              {
                HalpPrebootMode = 1;
              }
            }
            return v5;
          }
        }
        else
        {
LABEL_52:
          if ( !HalpIsXboxNanovisorPresent() )
          {
            goto LABEL_54;
          }
        }
        HalpHvUsedForReboot = 1;
        goto LABEL_54;
      }
      v11 = 1;
    }
    HalpInterruptSetMsiOverride(v11);
    goto LABEL_46;
  }
  return v5;
}
