/*
 * XREFs of RegisterKernelIdleStates
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeregisterKernelIdleDomains
 *     DisplayKernelIdleStates
 *     RegisterIdleComplete
 *     RegisterKernelCStates
 *     RegisterKernelIdleDomains
 *     RegisterKernelLpiStates
 *     RegisterKernelPepIdleStatesV2
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelIdleStates(__int64 a1)
{
  char v2; // r12
  __int64 v3; // rax
  int *v4; // rbp
  int v5; // ebp
  _DWORD *Pool2; // rsi
  void *v7; // r15
  _PROCESSOR_NUMBER *v8; // rax
  _PROCESSOR_NUMBER *v9; // r14
  __int64 j; // rdx
  NTSTATUS ProcessorNumberFromIndex; // ebx
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  unsigned int v17; // r10d
  unsigned int i; // r11d
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // eax
  int v22; // eax
  USHORT v23; // r9
  int v24; // eax
  __int64 v25; // rbp
  unsigned int v26; // eax
  __int64 v27; // [rsp+28h] [rbp-40h]

  if ( *(_DWORD *)(a1 + 80) )
  {
    return (unsigned int)((__int64 (*)(void))qword_140019898)();
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  v2 = 0;
  if ( !*(_BYTE *)(a1 + 720) )
  {
    if ( qword_1400194D0 )
    {
      qword_1400194D0(a1);
    }
    *(_BYTE *)(a1 + 720) = 1;
    v2 = 1;
  }
  DeregisterKernelIdleDomains(a1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  v3 = *(_QWORD *)(a1 + 280);
  if ( (v3 & 0x200000200LL) != 0 )
  {
    v4 = *(int **)(a1 + 1144);
    if ( !v4 )
    {
      return (unsigned int)-1073741823;
    }
    v5 = *v4;
LABEL_6:
    if ( v5 )
    {
      goto LABEL_7;
    }
    return (unsigned int)-1073741823;
  }
  if ( (v3 & 0x20E0000000000LL) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 544);
    if ( !v25 )
    {
      return (unsigned int)-1073741823;
    }
    v5 = *(_DWORD *)(v25 + 16);
    goto LABEL_6;
  }
  if ( (v3 & 0x7F077) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v5 = 3;
LABEL_7:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(88 * v5 + 56), (ULONG)1919119952);
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v7 = 0LL;
  v8 = (_PROCESSOR_NUMBER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(32 * v5 + 104), (ULONG)1919119952);
  v9 = v8;
  if ( v8 )
  {
    ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), v8 + 1);
    if ( ProcessorNumberFromIndex < 0 )
    {
      goto LABEL_21;
    }
    v9[24] = (_PROCESSOR_NUMBER)v5;
    *v9 = (_PROCESSOR_NUMBER)87;
    *(_QWORD *)&v9[2].Group = Pool2;
    Pool2[12] = v5;
    *(_QWORD *)Pool2 = *(_QWORD *)(a1 + 1120);
    v13 = *(_QWORD *)(a1 + 280);
    if ( (v13 & 0x200000200LL) != 0 )
    {
      v14 = RegisterKernelPepIdleStatesV2(a1, (__int64)v9, (__int64)Pool2);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = 10;
        goto LABEL_43;
      }
    }
    else if ( (v13 & 0x20E0000000000LL) != 0 )
    {
      v14 = RegisterKernelLpiStates(a1, (__int64)v9, (__int64)Pool2);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = 11;
        goto LABEL_43;
      }
    }
    else if ( (v13 & 0x7F077) != 0 )
    {
      v14 = RegisterKernelCStates(a1, (__int64)v9, (__int64)Pool2);
      if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = 12;
LABEL_43:
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          v23,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          v14);
      }
    }
    if ( (*(_DWORD *)(a1 + 280) & 0x200LL) != 0 )
    {
      v17 = 0;
      for ( i = 1; i <= 3; ++i )
      {
        v19 = 0LL;
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)&v9[24]; j = (unsigned int)(j + 1) )
        {
          v20 = 22LL * (unsigned int)j;
          v12 = *(_QWORD *)&Pool2[v20 + 14];
          if ( v12 )
          {
            v22 = *(unsigned __int8 *)(v12 + 12);
            if ( (unsigned __int8)v22 > 3u )
            {
              v22 = 3;
            }
            if ( v22 == i && (!v19 || *(_DWORD *)(v12 + 16) < *(_DWORD *)(v19 + 16)) )
            {
              v19 = *(_QWORD *)&Pool2[v20 + 14];
              *((_BYTE *)Pool2 + v17 + 21) = j;
            }
          }
        }
        v21 = v17 + 1;
        if ( !v19 )
        {
          v21 = v17;
        }
        v17 = v21;
      }
      *((_BYTE *)Pool2 + 20) = v21;
    }
    if ( (*(_DWORD *)(a1 + 280) & 0x7F277) != 0 )
    {
      if ( !*((_BYTE *)Pool2 + 20) )
      {
        ProcessorNumberFromIndex = STATUS_UNSUCCESSFUL;
        goto LABEL_21;
      }
    }
    else
    {
      v26 = (unsigned int)v9[24];
      *((_BYTE *)Pool2 + 21) = 0;
      if ( v26 > 2 )
      {
        LOBYTE(v26) = 2;
      }
      *((_BYTE *)Pool2 + 20) = v26;
      if ( (_BYTE)v26 == 2 )
      {
        *((_BYTE *)Pool2 + 22) = LOBYTE(v9[24].Group) - 1;
      }
    }
    DisplayKernelIdleStates((__int64)v9, j, v12);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    if ( (*(_QWORD *)(a1 + 280) & 0x100200000200LL) != 0 && *(_QWORD *)(a1 + 712) )
    {
      HIBYTE(v9[4].Group) = 1;
    }
    v15 = ((__int64 (__fastcall *)(_PROCESSOR_NUMBER *))qword_140019640)(v9);
    ProcessorNumberFromIndex = v15;
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = v15;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xDu,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          v27);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_140019308);
    }
    else
    {
      v7 = *(void **)(a1 + 712);
      *(_QWORD *)(a1 + 712) = Pool2;
      if ( v2 )
      {
        RegisterIdleComplete(a1);
      }
      Pool2 = 0LL;
      if ( (*(_DWORD *)(a1 + 280) & 0x7F070) != 0 )
      {
        v24 = RegisterKernelIdleDomains((_QWORD *)a1);
        if ( v24 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v27) = v24;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)3,
            0xEu,
            (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
            v27);
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_140019308);
      ProcessorNumberFromIndex = 0;
    }
LABEL_21:
    ExFreePoolWithTag(v9, (ULONG)1919119952);
    if ( !Pool2 )
    {
      goto LABEL_22;
    }
    goto LABEL_67;
  }
  ProcessorNumberFromIndex = STATUS_INSUFFICIENT_RESOURCES;
LABEL_67:
  ExFreePoolWithTag(Pool2, (ULONG)1919119952);
LABEL_22:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)1919119952);
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
