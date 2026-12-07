/*
 * XREFs of HalpInterruptStartProcessor
 * Callers:
 *     HalpBlkStartBlockedProcessor
 *     HalpDpStartProcessor
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpHvStartProcessor
 *     HalpHvVpStartEnabled
 *     HalpInterruptClearProcessorStartContext
 *     HalpInterruptGetNextProcessorLocalId
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetProcessorStartContext
 *     HalpInterruptWaitForProcessorStartUp
 *     HalpSetProcessorStateByNtIndex
 */

__int64 __fastcall HalpInterruptStartProcessor(unsigned int a1, unsigned int a2, char a3, const void *a4)
{
  unsigned int v7; // ebx
  int NextProcessorLocalId; // eax
  __int64 v9; // rcx
  char started; // al
  _BYTE *v11; // rbp
  char v12; // di
  bool v13; // r14
  char v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v18; // [rsp+30h] [rbp-38h]
  unsigned int v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = a2;
  v7 = 2;
  if ( !HalpInterruptProcessorCap || HalpInterruptProcessorsStarted < (unsigned int)HalpInterruptProcessorCap )
  {
    NextProcessorLocalId = HalpInterruptGetNextProcessorLocalId(a3, &v19);
    LOBYTE(v9) = HalpHiberInProgress;
    if ( HalpHiberInProgress || (a3 & 2) != 0 )
    {
      HalpInterruptProcessorRestarting = 1;
      if ( NextProcessorLocalId == -1073740024 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      HalpInterruptProcessorRestarting = HalpHiberInProgress;
    }
    if ( NextProcessorLocalId >= 0 )
    {
LABEL_8:
      HalpInterruptProcessorHidden = (a3 & 4) != 0;
      started = HalpHvVpStartEnabled(v9);
      v11 = HalpInterruptGlobalStartupBlock;
      v12 = started;
      v18 = HalpInterruptGlobalStartupCodePhysical;
      if ( a1 != -1 && (int)HalpSetProcessorStateByNtIndex(a1, v19) < 0 )
      {
        goto LABEL_24;
      }
      v13 = 0;
      if ( !v12 )
      {
        v13 = HalpDisableInterrupts();
      }
      v14 = HalpInterruptProcessorHidden;
      v11[4] = 0;
      if ( (int)HalpInterruptSetProcessorStartContext(a1, a4, v14) < 0 )
      {
        goto LABEL_24;
      }
      if ( v12 )
      {
        v16 = HalpHvStartProcessor(v19, v15, (__int64)v11);
      }
      else
      {
        v16 = -1073741823;
        if ( !*(_QWORD *)(HalpInterruptController + 128) )
        {
          goto LABEL_20;
        }
        v16 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), v19, v11, v18);
      }
      if ( v16 >= 0 )
      {
        v7 = HalpInterruptWaitForProcessorStartUp(v11 + 4, v12);
        if ( v7 != 4 )
        {
          HalpInterruptSetProblemEx(
            HalpInterruptController,
            14,
            0,
            (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c",
            0x55Eu);
        }
        goto LABEL_21;
      }
LABEL_20:
      HalpInterruptSetProblemEx(
        HalpInterruptController,
        13,
        v16,
        (__int64)"minkernel\\hals\\lib\\interrupts\\common\\start.c",
        0x564u);
LABEL_21:
      if ( !v12 && v13 )
      {
        _enable();
      }
LABEL_24:
      HalpInterruptClearProcessorStartContext();
      HalpInterruptProcessorHidden = 0;
    }
  }
  return v7;
}
