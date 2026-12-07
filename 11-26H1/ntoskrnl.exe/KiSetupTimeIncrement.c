/*
 * XREFs of KiSetupTimeIncrement
 * Callers:
 *     KeInitializeClock
 * Callees:
 *     KeQueryPerformanceCounter
 *     RtlGenerateQpcToIncrementConstants
 *     RtlpComputeFraction
 */

__int64 __fastcall KiSetupTimeIncrement(unsigned __int64 a1, unsigned int a2)
{
  int v3; // eax
  int v4; // r9d
  unsigned int v5; // ecx
  unsigned __int64 v6; // rax
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rbx
  LARGE_INTEGER v9; // rdi
  unsigned __int64 v10; // rax
  char v11; // dl
  __int64 result; // rax
  char v13; // [rsp+30h] [rbp+8h] BYREF
  char v14; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+18h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v13 = 0;
  v3 = a2;
  v4 = 156250;
  if ( a2 <= 0x1388 )
  {
    v3 = 5000;
  }
  KeMinimumIncrement = v3;
  if ( a1 < 0x2625A )
  {
    v4 = a1;
  }
  v5 = KiMinDynamicTickDuration;
  KeMaximumIncrement = v4;
  if ( a2 > KiMinDynamicTickDuration )
  {
    v5 = a2;
    KiMinDynamicTickDuration = a2;
  }
  v6 = KiMaxDynamicTickDuration;
  if ( a1 < KiMaxDynamicTickDuration )
  {
    v6 = a1;
    KiMaxDynamicTickDuration = a1;
  }
  if ( v6 < v5 )
  {
    KiMaxDynamicTickDuration = v5;
  }
  KiTickOffset = v4;
  v14 = 0;
  KiMaximumIncrementReciprocal = RtlpComputeFraction(1uLL, v4, &v14);
  KiMaximumIncrementShiftCount = -v14;
  v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v8 = PerformanceFrequency;
  v9 = v7;
  KeTimeAdjustmentFrequency = PerformanceFrequency.QuadPart;
  v10 = RtlGenerateQpcToIncrementConstants(PerformanceFrequency.LowPart, &v13);
  v11 = v13;
  *(LARGE_INTEGER *)(MmWriteableSharedUserData + 768) = v8;
  *(_QWORD *)(MmWriteableSharedUserData + 864) = v10;
  *(_BYTE *)(MmWriteableSharedUserData + 873) = v11;
  *(_QWORD *)(MmWriteableSharedUserData + 856) = SharedUserData.QpcInterruptTimeIncrement;
  *(_BYTE *)(MmWriteableSharedUserData + 872) = SharedUserData.QpcInterruptTimeIncrementShift;
  *(LARGE_INTEGER *)(MmWriteableSharedUserData + 840) = v9;
  *(LARGE_INTEGER *)(MmWriteableSharedUserData + 848) = v9;
  result = 0x989680 / KeMaximumIncrement;
  KiBalanceSetManagerPeriod = 0x989680 / KeMaximumIncrement;
  KiBalanceSetManagerCount = 0x989680 / KeMaximumIncrement;
  return result;
}
