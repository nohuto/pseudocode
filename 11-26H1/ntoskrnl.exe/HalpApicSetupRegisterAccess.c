/*
 * XREFs of HalpApicSetupRegisterAccess
 * Callers:
 *     HalpApicDiscover
 *     HalpApicHvUpdateCallback
 *     HalpApicInitializeLocalUnit
 * Callees:
 *     HalpIsXboxNanovisorPresent
 *     HalSocRequestApi
 *     HalSocRequestConfigurationData
 */

__int64 HalpApicSetupRegisterAccess()
{
  char IsXboxNanovisorPresent; // al
  __int64 v1; // rdx
  char v2; // r10
  __int64 v3; // rcx
  __int64 v4; // rdx
  void *v5; // rsi
  void *v6; // r14
  void *v7; // rdi
  void *v8; // r15
  __int64 (__fastcall *v9)(); // rbx
  __int64 v10; // rdx
  bool v11; // al
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 result; // rax
  char v17[8]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v18; // [rsp+38h] [rbp-20h] BYREF
  char v19; // [rsp+A0h] [rbp+48h] BYREF
  char v20; // [rsp+A8h] [rbp+50h] BYREF
  char v21; // [rsp+B0h] [rbp+58h] BYREF
  char v22; // [rsp+B8h] [rbp+60h] BYREF

  v17[0] = 0;
  v20 = 0;
  v21 = 0;
  v18 = 0LL;
  v19 = 0;
  v22 = 0;
  IsXboxNanovisorPresent = HalpIsXboxNanovisorPresent();
  v3 = 27LL;
  if ( IsXboxNanovisorPresent )
  {
    goto LABEL_15;
  }
  HalSocRequestConfigurationData(4, v1, &v20);
  HalSocRequestConfigurationData(6, v4, &v21);
  v3 = 27LL;
  v2 = v20;
  if ( (__readmsr(0x1Bu) & 0x400) != 0 )
  {
    v2 = 1;
  }
  if ( v21 || v2 )
  {
LABEL_15:
    HalpApicUsingMsrs = 1;
    v5 = HalpApicX2ReadRegister;
    v6 = HalpApicX2WriteRegister;
    v7 = HalpApicX2WriteCommand;
    v8 = xHalTimerWatchdogStop;
    v9 = HalpApicX2EndOfInterrupt;
    if ( v2 )
    {
      v12 = __readmsr(0x1Bu);
      if ( (v12 & 0x400) == 0 )
      {
        __writemsr(0x1Bu, v12 | 0x400);
        if ( !HalpApicX2Mode )
        {
          HalpApicRestoreNonX2ModeOnReset = 1;
        }
      }
      v13 = __readmsr(0x1Bu);
      if ( (v13 & 0x400) != 0 )
      {
        HalpApicX2Mode = 1;
      }
      else if ( HalpApicX2Mode )
      {
        return 3221225858LL;
      }
      HalSocRequestConfigurationData(7, (unsigned __int64)HIDWORD(v13) << 32, &v19);
      HalSocRequestConfigurationData(9, v14, &v22);
      if ( v19 )
      {
        if ( !v22 )
        {
          HalSocRequestConfigurationData(5, v15, v17);
          if ( !v17[0] )
          {
            HalpApicGuestX2Mode = 1;
          }
        }
      }
      goto LABEL_8;
    }
    if ( !HalpApicX2Mode )
    {
      goto LABEL_8;
    }
    return 3221225858LL;
  }
  if ( HalpApicX2Mode )
  {
    return 3221225858LL;
  }
  HalpApicUsingMsrs = 0;
  v5 = HalpApic1ReadRegister;
  v6 = HalpApic1WriteRegister;
  v7 = HalpApic1WriteIcr;
  v8 = HalpApic1WaitForIcr;
  v9 = HalpApic1EndOfInterrupt;
LABEL_8:
  HalSocRequestApi(v3, (__int64)HalpApicHvUpdateCallback, 5, 0x10u, &v18);
  if ( (_QWORD)v18 )
  {
    v9 = (__int64 (__fastcall *)())v18;
  }
  if ( *((_QWORD *)&v18 + 1) )
  {
    v7 = (void *)*((_QWORD *)&v18 + 1);
  }
  if ( HalpApicX2Mode || HalpApicUsingMsrs )
  {
    v11 = 0;
  }
  else
  {
    HalSocRequestConfigurationData(7, v10, &v19);
    v11 = v19 == 0;
  }
  HalpApicValidateSelfIpi = v11;
  result = 0LL;
  HalpApicRead = (__int64)v5;
  HalpApicWrite = (__int64)v6;
  HalpApicWriteCommand = (__int64)v7;
  HalpApicWaitForCommand = (__int64)v8;
  HalpApicEndOfInterrupt = (__int64)v9;
  return result;
}
