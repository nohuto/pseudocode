/*
 * XREFs of KiAllocateForceParkingData
 * Callers:
 *     KiAllocateAndStartBootProcessorSchedulerStructures
 *     KiAllocateProcessorSchedulerStructures
 * Callees:
 *     ExAllocatePool3
 *     KiInitializeTimer2
 */

__int64 __fastcall KiAllocateForceParkingData(__int64 a1)
{
  __int64 v1; // rax
  int v3; // edx
  _WORD *v4; // rax
  _WORD *v5; // r11
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 v9; // r11
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 192);
  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  v3 = *(unsigned __int16 *)(v1 + 138);
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  ExtendedParameters.PreferredNode = v3 | 0x80000000;
  v4 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x158uLL, 'PFiK', &ExtendedParameters, 1u);
  v5 = v4;
  if ( !v4 )
  {
    return 3221225626LL;
  }
  *v4 = 275;
  v4[1] = 0;
  *((_QWORD *)v4 + 3) = &KiForceParkDutyCycleDpcCallback;
  *((_QWORD *)v4 + 7) = 0LL;
  v7 = *((_QWORD *)v4 + 7);
  *((_QWORD *)v5 + 4) = a1;
  *((_QWORD *)v5 + 2) = 0LL;
  if ( !v7 )
  {
    v5[1] = *(_DWORD *)(a1 + 36) + 2048;
  }
  *((_QWORD *)v5 + 42) = 0LL;
  v5[33] = 0;
  KiInitializeTimer2((unsigned __int64)(v5 + 32), (__int64)KiStartForceParkSingleDutyCycleTimerCallback, a1, 0);
  *(_WORD *)(v8 + 202) = 0;
  KiInitializeTimer2(v8 + 200, (__int64)KiStopForceParkSingleDutyCycleTimerCallback, a1, 0);
  result = 0LL;
  *(_QWORD *)(a1 + 34672) = v9;
  return result;
}
