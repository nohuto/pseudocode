/*
 * XREFs of InitPerfFeedbackInternal
 * Callers:
 *     RegisterHvPerfFeedbackCounters
 *     RegisterKernelPerfFeedback
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     GetRegistryDwordValue
 *     InitCommonPerfStateContext
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall InitPerfFeedbackInternal(_QWORD *a1, __int64 (__fastcall *a2)(_QWORD *))
{
  void (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  int PerfDomain; // ebx
  char *v5; // rsi
  _QWORD *v6; // rbx
  int v7; // edi
  _QWORD *inited; // rax
  _DWORD *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rdi
  __int64 v13; // r13
  _QWORD *v14; // rsi
  __int64 v15; // r15
  int v16; // eax
  char *v17; // rax
  char *Pool2; // [rsp+30h] [rbp-30h]
  _OWORD v20[2]; // [rsp+38h] [rbp-28h] BYREF
  int v22; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+58h] BYREF

  v23 = 0LL;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  memset(v20, 0, sizeof(v20));
  v22 = 0;
  v3(WdfDriverGlobals, qword_140019308, 0LL);
  PerfDomain = GetPerfDomain((__int64)a1, (__int64)v20, &v22);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(576 * PerfDomain), (ULONG)1919119952);
  v5 = Pool2;
  if ( !Pool2 )
  {
    v6 = 0LL;
LABEL_3:
    v7 = -1073741670;
    goto LABEL_23;
  }
  inited = AllocateAndInitKernelPerfStatesRegistration((__int64)a1, PerfDomain, 1);
  v6 = inited;
  if ( !inited )
  {
    goto LABEL_3;
  }
  *((_WORD *)inited + 2) = v22;
  *((_DWORD *)inited + 6) = 100;
  v9 = (_DWORD *)inited + 5;
  *((_DWORD *)inited + 7) = 100;
  *((_DWORD *)inited + 8) = 100;
  inited[59] = AcpiCStateIdleComplete;
  *((_WORD *)inited + 3) = 1;
  *((_BYTE *)inited + 52) = 2;
  *((_BYTE *)inited + 14) = byte_1400198A8;
  inited[57] = PerfSelectionFeedback;
  inited[60] = AcpiCStateIdleComplete;
  inited[7] = 100LL;
  inited[8] = 100LL;
  inited[56] = PerfTargetDefaultHandler;
  *((_DWORD *)inited + 5) = 0;
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
    L"~MHz",
    (_DWORD *)inited + 5);
  if ( *v9 )
  {
    v10 = a1[43];
    if ( v10 )
    {
      v6[47] = v10;
    }
    v11 = v6[71];
    v12 = (__int64 *)Pool2;
    *(_QWORD *)v11 = PerfReadWrappingCounter;
    *(_QWORD *)(v11 + 8) = 0x10000LL;
    *(_WORD *)(v11 + 16) = 257;
    v13 = v6[72];
    ResetEnumerationContext((__int64 *)v20);
    if ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v23) )
    {
      v14 = (_QWORD *)v6[73];
      do
      {
        v15 = v23;
        InitCommonPerfStateContext(v23, v12, v13, 100, 0);
        a1[27] = v12;
        *((_DWORD *)v12 + 142) = *v9;
        if ( byte_140019C71 )
        {
          v16 = *(_DWORD *)(v15 + 72);
        }
        else
        {
          v16 = *(_DWORD *)(v15 + 56);
        }
        *((_DWORD *)v12 + 26) = v16;
        v12[11] = *(_QWORD *)(v15 + 336);
        v13 += 32LL;
        v17 = (char *)(v12 + 5);
        v12 += 72;
        *v14++ = v17;
      }
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v23) );
      v5 = Pool2;
    }
    v7 = a2(v6);
    if ( v7 >= 0 )
    {
      ResetEnumerationContext((__int64 *)v20);
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v23) )
      {
        *(_QWORD *)(v23 + 232) = v5;
        v5 += 576;
      }
      v5 = 0LL;
      v7 = 0;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Eu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    a1[35] &= ~0x4000000uLL;
    v7 = -1073741823;
  }
LABEL_23:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  return (unsigned int)v7;
}
