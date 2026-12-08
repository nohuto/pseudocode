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

char __fastcall HalpMiscGetParameters(__int64 a1)
{
  __int64 v2; // rax
  const char *v3; // rdi
  char *v4; // rax
  int v5; // eax
  char *v6; // rax
  int v7; // eax
  char v8; // cl
  char *v14; // rax
  unsigned __int8 v16; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)HalpInterruptModel() == 1 )
  {
    HalpMiscDiscardLowMemory = 1;
  }
  LOBYTE(v2) = HalpProcIsSmtDisabled(a1);
  HalpInterruptBlockHyperthreading = v2;
  if ( a1 )
  {
    if ( (_BYTE)v2 && (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x200) == 0 )
    {
      HalpInterruptStartHyperthreadSiblings = 1;
    }
    v3 = *(const char **)(a1 + 216);
    if ( !v3 )
    {
      goto LABEL_77;
    }
    strstr(*(const char **)(a1 + 216), "SAFEBOOT:");
    if ( strstr(v3, "ONECPU") )
    {
      HalpInterruptProcessorCap = 1;
    }
    if ( strstr(v3, "USEPHYSICALAPIC") )
    {
      HalpInterruptPhysicalModeOnly = 1;
    }
    if ( strstr(v3, "BREAK") )
    {
      HalpMiscDebugBreakRequested = 1;
    }
    v4 = strstr(v3, "MAXPROCSPERCLUSTER");
    if ( v4 )
    {
      while ( *v4 && *v4 != 32 && (unsigned __int8)(*v4 - 48) > 9u )
      {
        ++v4;
      }
      v5 = atoi(v4);
      HalpInterruptForceClusterMode(v5);
    }
    v6 = strstr(v3, "MAXAPICCLUSTER");
    if ( v6 )
    {
      while ( *v6 && *v6 != 32 && (unsigned __int8)(*v6 - 48) > 9u )
      {
        ++v6;
      }
      v7 = atoi(v6);
      if ( v7 )
      {
        LODWORD(HalpInterruptMaxCluster) = v7;
      }
    }
    if ( strstr(v3, "X2APICPOLICY=ENABLE") )
    {
      HalpInterruptX2ApicPolicy = 1;
    }
    if ( strstr(v3, "X2APICPOLICY=DISABLE") )
    {
      HalpInterruptX2ApicPolicy = 0;
    }
    if ( strstr(v3, "USELEGACYAPICMODE") )
    {
      HalpInterruptX2ApicPolicy = 0;
    }
    if ( strstr(v3, "SYSTEMWATCHDOGPOLICY=DISABLED") )
    {
      HalpTimerWatchdogDisable = 1;
    }
    else if ( strstr(v3, "SYSTEMWATCHDOGPOLICY=PHYSICALONLY") )
    {
      HalpTimerWatchdogPhysicalOnly = 1;
    }
    if ( strstr(v3, "CONFIGACCESSPOLICY=DISALLOWMMCONFIG") )
    {
      HalpAvoidMmConfigAccessMethod = 1;
    }
    if ( strstr(v3, "MSIPOLICY=FORCEDISABLE") )
    {
      v8 = 0;
    }
    else
    {
      if ( !strstr(v3, "FORCEMSI") )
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
              v16 = 0;
              if ( HalpGetCpuInfo(0LL, 0LL, 0LL, &v16) )
              {
                if ( v16 == 2 && (__readmsr(0xFEu) & 0x8000) != 0 )
                {
                  HalpMiscDiscardLowMemory = 1;
                }
              }
            }
            if ( strstr(v3, "FIRSTMEGABYTEPOLICY=USEALL")
              || HalpIsMicrosoftCompatibleHvLoaded() && !HalpHvCpuManager && strstr(v3, "NOVGA") )
            {
              HalpMiscDiscardLowMemory = 0;
            }
            if ( strstr(v3, "USEPLATFORMCLOCK") )
            {
              HalpTimerPlatformSourceForced = 1;
            }
            if ( strstr(v3, "USEPLATFORMTICK") )
            {
              HalpTimerPlatformClockSourceForced = 1;
            }
            v14 = strstr(v3, "GROUPSIZE");
            if ( v14 )
            {
              while ( *v14 && *v14 != 32 && (unsigned __int8)(*v14 - 48) > 9u )
              {
                ++v14;
              }
              HalpMaximumGroupSize = atoi(v14);
              if ( (unsigned int)(HalpMaximumGroupSize - 1) > 0x3F )
              {
                HalpMaximumGroupSize = 64;
              }
            }
            HalpSplitLargeNumaNodes = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x20000) != 0;
            strstr(v3, "HALTPROFILINGPOLICY=BLOCKED");
            strstr(v3, "HALTPROFILINGPOLICY=RELAXED");
            strstr(v3, "HALTPROFILINGPOLICY=RESTRICTED");
LABEL_77:
            v2 = *(_QWORD *)(a1 + 240);
            if ( v2 )
            {
              LODWORD(v2) = *(_DWORD *)(v2 + 2648);
              if ( (v2 & 0x40000) != 0 )
              {
                HalpPrebootMode = 1;
              }
            }
            return v2;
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
      v8 = 1;
    }
    HalpInterruptSetMsiOverride(v8);
    goto LABEL_46;
  }
  return v2;
}
