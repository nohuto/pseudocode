/*
 * XREFs of HalpInitializeTimers
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindTimer
 *     HalpMmAllocateMemoryInternal
 *     HalpTimerBuildKnownResourceIdString
 *     HalpTimerCalculateMaximumAllowableDrift
 *     HalpTimerGetInternalData
 *     HalpTimerRegisterBuiltinPluginsCommon
 *     HalpTimerSelectRoles
 *     HalpTimerSetProblemEx
 *     memset_0
 *     RtlUdiv128
 */

__int64 __fastcall HalpInitializeTimers(__int64 a1)
{
  __int64 v2; // rbx
  __int64 InternalData; // rax
  int v4; // r8d
  int v5; // r8d
  ULONG_PTR *Timer; // rax
  ULONG_PTR v7; // r8
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  wchar_t *v11; // r8
  __int64 v12; // rbx
  void *MemoryInternal; // rax
  _QWORD *v14; // rdi
  __int64 result; // rax
  _BYTE v16[136]; // [rsp+30h] [rbp-98h] BYREF
  int v17; // [rsp+B8h] [rbp-10h]
  int v18; // [rsp+BCh] [rbp-Ch]

  memset_0(v16, 0, sizeof(v16));
  HalpTimerLoaderBlock = a1;
  v2 = HalpStallCounter;
  HalpOriginalStallTimer = HalpStallCounter;
  InternalData = HalpTimerGetInternalData(HalpStallCounter);
  v4 = guard_dispatch_icall_no_overrides(InternalData);
  if ( v4 < 0 )
  {
    HalpTimerSetProblemEx(v2, 15, v4, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0x649u);
    goto LABEL_17;
  }
  v5 = HalpTimerRegisterBuiltinPluginsCommon(1);
  if ( v5 < 0 || !HalpPrebootMode && (v5 = HalpTimerRegisterBuiltinPluginsCommon(2), v5 < 0) )
  {
    HalpTimerLastProblem = 14;
    goto LABEL_17;
  }
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  if ( Timer )
  {
    v7 = Timer[36];
    v8 = *((_DWORD *)Timer + 57);
    v9 = *((_DWORD *)Timer + 71);
    v17 = v8;
    v10 = *(unsigned __int16 *)(v7 + 24);
    v11 = *(wchar_t **)(v7 + 32);
    v18 = v9;
    HalpTimerBuildKnownResourceIdString((__int64)v16, v10 >> 1, v11);
  }
  v5 = HalpTimerSelectRoles();
  if ( v5 < 0 )
  {
LABEL_17:
    KeBugCheckEx(0x5Cu, 0x110uLL, 0x5250631uLL, HalpTimerLastProblem, v5);
  }
  v12 = HalpPerformanceCounter;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    MemoryInternal = (void *)HalpMmAllocateMemoryInternal(4096, 1u);
    HalpTimerReferencePage = MemoryInternal;
    v14 = MemoryInternal;
    if ( !MemoryInternal )
    {
      v5 = -1073741670;
      goto LABEL_17;
    }
    memset_0(MemoryInternal, 0, 0x1000uLL);
    v12 = HalpPerformanceCounter;
    *(_DWORD *)v14 = 1416388936;
    v14[1] = RtlUdiv128(10000000LL, 0LL, *(_QWORD *)(v12 + 192), 0LL);
  }
  HalpTimerPeriodicTimer = 8LL;
  qword_140FBE898 = (__int64)HalpTimerDpcRoutine;
  qword_140FBE810 = (__int64)&qword_140FBE808;
  qword_140FBE808 = (__int64)&qword_140FBE808;
  word_140FBE838 = 0;
  byte_140FBE83B = 0;
  off_140E00908[0] = (__int64 (__fastcall *)())HalpTimerReportIdleStateUsage;
  off_140E00900[0] = (__int64 (__fastcall *)())HalpTimerQueryWakeTime;
  result = 0LL;
  HalpOriginalPerformanceCounter = v12;
  HalpTimerDpc = 275;
  qword_140FBE8A0 = 0LL;
  qword_140FBE8B8 = 0LL;
  qword_140FBE890 = 0LL;
  qword_140FBE818 = 0LL;
  dword_140FBE83C = 0;
  if ( HalpAlwaysOnCounter )
  {
    HalpTimerMaximumAllowableDrift = HalpTimerCalculateMaximumAllowableDrift();
    return 0LL;
  }
  return result;
}
