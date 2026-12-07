/*
 * XREFs of HaliAcpiSleep
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HaliSaveProcessorContextAndSleep
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckLowMemoryPreSleep
 *     HalpCheckWakeupTimeAndAdjust
 *     HalpDisableInterrupts
 *     HalpHvEnterSleepState
 *     HalpPostSleepMP
 *     HalpReenableAcpi
 *     HalpSetupRealModeResume
 *     HalpTimerSaveProcessorCounter
 *     HalReturnToFirmware
 *     HalSetEnvironmentVariableEx
 *     KeWriteProtectPAT
 *     KiLowerIrqlProcessIrqlFlags
 *     VslTerminateSecureServices
 */

__int64 __fastcall HaliAcpiSleep(
        unsigned int a1,
        __int64 (__fastcall *a2)(__int64 a1),
        __int64 a3,
        int a4,
        volatile signed __int32 *a5)
{
  int v5; // r13d
  bool v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v13; // edi
  volatile signed __int32 *v14; // rsi
  signed __int32 v15; // et0
  volatile signed __int32 *v16; // roff
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 Number; // rax
  unsigned int v20; // r15d
  unsigned __int8 v21; // r13
  int v22; // esi
  unsigned int v23; // edi
  unsigned int v24; // eax
  unsigned int v25; // edi
  struct _KPRCB *v26; // r12
  unsigned int v27; // eax
  int v28; // r14d
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned __int8 v33; // bl
  char v35; // [rsp+30h] [rbp-30h] BYREF
  bool v36; // [rsp+31h] [rbp-2Fh]
  _WORD v37[2]; // [rsp+34h] [rbp-2Ch] BYREF
  _WORD v38[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD v39[2]; // [rsp+3Ch] [rbp-24h] BYREF
  __int16 v40; // [rsp+40h] [rbp-20h] BYREF
  struct _KPRCB *v41; // [rsp+48h] [rbp-18h]
  __int64 CurrentIrql; // [rsp+50h] [rbp-10h]
  char v43; // [rsp+A0h] [rbp+40h] BYREF
  int v44; // [rsp+B8h] [rbp+58h]

  v44 = a4;
  v43 = 0;
  v38[0] = 0;
  v5 = a4;
  v39[0] = 0;
  v37[0] = 0;
  v35 = 0;
  v40 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v9 = HalpDisableInterrupts();
  CurrentPrcb = KeGetCurrentPrcb();
  v13 = 0;
  v14 = a5;
  v36 = v9;
  v41 = CurrentPrcb;
  v16 = a5;
  v15 = _InterlockedDecrement(a5);
  v17 = *(unsigned int *)v16;
  if ( v15 )
  {
    do
    {
      if ( (++v13 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
      {
        _mm_pause();
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13);
      }
    }
    while ( *v14 );
  }
  v18 = 0;
  if ( HalpProfileInterface[6] )
  {
    guard_dispatch_icall_no_overrides(v17);
  }
  HalpTimerSaveProcessorCounter(v17, v10, v11);
  HalpTscOnWake = 0LL;
  if ( !KeGetPcr()->Prcb.Number )
  {
    HalpTscRestoreValue = *(_QWORD *)HalpTimerSavedProcessorCounter;
  }
  Number = CurrentPrcb->Number;
  if ( (_DWORD)Number )
  {
    if ( (a1 & 0x8000) != 0 )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = HalpHiberProcState + 1632 * Number;
    }
    v32 = HaliSaveProcessorContextAndSleep(v31, a2, a3, v5, &v35);
    v26 = v41;
    v20 = v32;
    goto LABEL_86;
  }
  HalpResumeFromHibernate = 0;
  HalpBarrier = 0;
  v20 = 0;
  HalpAcpiPreSleep(a1);
  if ( byte_140F890B0 )
  {
    HalpAcpiPmRegisterRead(1, 0, (__int64)v39, 2u, 0LL);
  }
  if ( byte_140F89140 )
  {
    HalpAcpiPmRegisterRead(4, 0, (__int64)&v40, 2u, 0LL);
  }
  if ( (a1 & 0x2000) != 0
    && (unsigned __int8)HalpSetupRealModeResume((_QWORD *)HalpLowStub, (int)HalpLowStubPhysicalAddress) )
  {
    goto LABEL_74;
  }
  v21 = 0;
  HalpInterruptProcessorRestarting = 1;
  _InterlockedIncrement(&HalpSaveStateSync);
  v22 = v44;
  while ( HalpSaveStateSync != v22 )
  {
    if ( (++v18 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v18);
    }
  }
  v23 = 0;
  if ( a2 )
  {
    v24 = guard_dispatch_icall_no_overrides(a3);
    v20 = v24;
    if ( (HalpPlatformFlags & 1) == 0 && v24 == -1073741632 )
    {
      v21 = 1;
      goto LABEL_33;
    }
    if ( !v24 )
    {
      goto LABEL_33;
    }
    if ( v24 == 1073742484 )
    {
      HalpResumeFromHibernate = 1;
    }
    else
    {
      HalpReenableAcpi((unsigned int)HalpPlatformFlags);
    }
    v5 = v44;
LABEL_74:
    v26 = v41;
LABEL_75:
    if ( byte_140F890B0 )
    {
      HalpAcpiPmRegisterWrite(1, 0, (__int64)v39, 2u, 0LL);
    }
    if ( byte_140F89140 )
    {
      HalpAcpiPmRegisterWrite(4, 0, (__int64)&v40, 2u, 0LL);
    }
    goto LABEL_79;
  }
LABEL_33:
  _InterlockedAdd(&HalpFlushBarrier, 1u);
  while ( HalpFlushBarrier != v22 )
  {
    if ( (++v23 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v23);
    }
  }
  v25 = 0;
  _InterlockedOr(&HalpFlushBarrier, 0);
  HalpCheckWakeupTimeAndAdjust();
  HalpCheckLowMemoryPreSleep(a1);
  v37[0] = 0x8000;
  if ( PmRegisters[0] )
  {
    HalpAcpiPmRegisterWrite(0, 0, (__int64)v37, 2u, 0LL);
  }
  if ( byte_140F89110 )
  {
    HalpAcpiPmRegisterWrite(3, 0, (__int64)v37, 2u, 0LL);
  }
  v43 = -112;
  if ( (a1 & 0x40000) != 0 )
  {
    HalSetEnvironmentVariableEx(
      L"SystemSleepCheckpoint",
      (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
      (__int64)&v43,
      1u,
      1);
  }
  v26 = v41;
  if ( (a1 & 0x1000) != 0 )
  {
    if ( v41->CpuVendor == 1 )
    {
      KeWriteProtectPAT(1);
    }
    __wbinvd();
  }
  if ( !HalpHvSleepEnlightenedCpuManager
    || (a1 & 0xF00) != 0x100 && (a1 & 0xF00) != 0x200 && (a1 & 0xF00) != 0x300 && (a1 & 0xF00) != 0x500 )
  {
    if ( (HalpPlatformFlags & 1) == 0 )
    {
      HalReturnToFirmware(v21 + 1);
    }
    if ( (a1 & 0xF00) == 0x400 || (a1 & 0xF00) == 0x500 )
    {
      VslTerminateSecureServices();
    }
    if ( byte_140F890B0 )
    {
      HalpAcpiPmRegisterRead(1, 0, (__int64)v38, 2u, 0LL);
      v38[0] = v38[0] & 0x203 | ((a1 & 7 | 8) << 10);
      HalpAcpiPmRegisterWrite(1, 0, (__int64)v38, 2u, 0LL);
    }
    if ( byte_140F89140 )
    {
      HalpAcpiPmRegisterRead(4, 0, (__int64)v38, 2u, 0LL);
      v38[0] = v38[0] & 0x203 | (((a1 >> 4) & 7 | 8) << 10);
      HalpAcpiPmRegisterWrite(4, 0, (__int64)v38, 2u, 0LL);
    }
    if ( PmRegisters[0] )
    {
      v28 = byte_140F89110 != 0 ? 3 : 0;
      HalpAcpiPmRegisterRead(0, 0, (__int64)v37, 2u, 0LL);
      while ( (v37[0] & 0x8000) == 0 )
      {
        HalpAcpiPmRegisterRead(v28, 0, (__int64)v37, 2u, 0LL);
        if ( (v37[0] & 0x8000) != 0 )
        {
          break;
        }
        if ( (++v25 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
        {
          _mm_pause();
        }
        else
        {
          guard_dispatch_icall_no_overrides(v25);
        }
        HalpAcpiPmRegisterRead(0, 0, (__int64)v37, 2u, 0LL);
      }
      v5 = v44;
    }
    else
    {
      v5 = v44;
    }
    goto LABEL_75;
  }
  v27 = HalpHvEnterSleepState((a1 >> 8) & 0xF);
  v5 = v44;
  v20 = v27;
LABEL_79:
  v43 = -97;
  if ( (a1 & 0x40000) != 0 )
  {
    HalSetEnvironmentVariableEx(
      L"SystemSleepCheckpoint",
      (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
      (__int64)&v43,
      1u,
      1);
  }
  HalpSaveStateSync = 0;
  HalpFlushBarrier = 0;
  HalpAcpiPostSleep(a1);
LABEL_86:
  if ( (a1 & 0x1000) != 0 && ((a1 >> 12) & 0x10) == 0 && v26->CpuVendor == 1 )
  {
    KeWriteProtectPAT(0);
    __wbinvd();
  }
  HalpPostSleepMP(v5, v29, v30);
  v33 = CurrentIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(v33);
  if ( v36 )
  {
    _enable();
  }
  return v20;
}
