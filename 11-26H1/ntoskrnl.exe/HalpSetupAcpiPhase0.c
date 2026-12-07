/*
 * XREFs of HalpSetupAcpiPhase0
 * Callers:
 *     HalpAcpiInitDiscard
 * Callees:
 *     HalpAcpiDetectMachineSpecificActions
 *     HalpAcpiGetTable
 *     HalpAcpiInitializePmRegisters
 *     HalpAcpiTableCacheInit
 *     HalpAllocPhysicalMemoryEx
 *     HalpMap
 *     HalpMmAllocateMemoryInternal
 *     HalpNumaInitializeHmaConfiguration
 *     HalpNumaInitializeStaticConfiguration
 *     HalpSetPlatformFlags
 *     HalReadBootRegister
 *     HalWriteBootRegister
 *     memmove
 */

__int64 __fastcall HalpSetupAcpiPhase0(__int64 a1)
{
  __int64 result; // rax
  char *Table; // rax
  char *v4; // rdx
  unsigned int v5; // eax
  size_t v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  char *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  char *v12; // rax
  void *v13; // rax
  char *v14; // rax
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( !HalpProcessedACPIPhase0 )
  {
    result = HalpAcpiTableCacheInit(a1);
    if ( (int)result < 0 )
    {
      return result;
    }
    Table = HalpAcpiGetTable(a1, 1346584902, 0LL, 0LL);
    v4 = Table;
    if ( !Table )
    {
      return 3221226021LL;
    }
    v5 = *((_DWORD *)Table + 1);
    v6 = 276LL;
    if ( v5 < 0x114 )
    {
      v6 = v5;
    }
    memmove(&HalpFixedAcpiDescTable, v4, v6);
    HalpSetPlatformFlags(v7, a1);
    HalpAcpiInitializePmRegisters(v8);
    if ( (dword_140FBC130 & 0x40000) != 0 )
    {
      HalpInterruptClusterModeForced = 1;
    }
    if ( (dword_140FBC130 & 0x80000) != 0 )
    {
      HalpInterruptPhysicalModeOnly = 1;
    }
    HalpAcpiDetectMachineSpecificActions(a1);
    HalpNumaInitializeStaticConfiguration(a1);
    HalpNumaInitializeHmaConfiguration(a1);
    PdttTable = 0LL;
    v9 = HalpAcpiGetTable(a1, 1414808656, 0LL, 0LL);
    v10 = (__int64)v9;
    if ( v9 )
    {
      v11 = (unsigned __int8)v9[36];
      if ( *(unsigned int *)(v10 + 4) >= (unsigned __int64)*(unsigned int *)(v10 + 40) + 2 * v11 )
      {
        qword_140E10F20 = HalpMmAllocateMemoryInternal(136 * (int)v11, 1u);
        if ( qword_140E10F20 )
        {
          PdttTable = v10;
        }
      }
    }
    v12 = HalpAcpiGetTable(a1, 1413824855, 0LL, 0LL);
    if ( v12 )
    {
      HalpWAETDeviceFlags = *((_DWORD *)v12 + 9);
    }
    if ( !HalpLowStubPhysicalAddress && !HalpPrebootMode )
    {
      v15 = 0x100000LL;
      v13 = (void *)HalpAllocPhysicalMemoryEx(a1, &v15, 1u, 0, 0LL);
      HalpLowStubPhysicalAddress = v13;
      if ( v13 )
      {
        HalpLowStub = HalpMap((__int64)v13, 1u, 1u, 0, 4u, 0LL);
      }
    }
    HalpProcessedACPIPhase0 = 1;
    qword_140E006E8 = (__int64)HalpAcpiGetPrmCache;
    LOBYTE(v15) = 0;
    qword_140E006F0 = (__int64)HalpAcpiInvokePrmFwHandler;
    qword_140E006D8 = (__int64)HalAcpiGetTableDispatch;
    qword_140E006E0 = (__int64)xHalTimerWatchdogStop;
    v14 = HalpAcpiGetTable(a1, 1414483778, 0LL, 0LL);
    HalpSimpleBootFlagTable = (__int64)v14;
    if ( v14 && *((_DWORD *)v14 + 1) >= 0x28u && (unsigned __int8)v14[36] > 9u )
    {
      if ( !(unsigned int)HalReadBootRegister(&v15) && (v15 & 1) == 0 )
      {
        HalWriteBootRegister(v15 | 1);
      }
    }
    else
    {
      HalpSimpleBootFlagTable = 0LL;
    }
    off_140E006C8[0] = (__int64 (__fastcall *)())HalpEndOfBoot;
  }
  return 0LL;
}
