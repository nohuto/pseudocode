/*
 * XREFs of UpdateKernelPlatformStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     PepUpdatePlatformStateWorker
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     ProcLibTracePlatformIdleStates
 *     ValidatePlatformIdleState
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall UpdateKernelPlatformStates(__int64 a1, char a2)
{
  char v2; // bl
  PVOID v3; // rsi
  unsigned int v4; // r14d
  int v5; // r12d
  unsigned int v6; // ebx
  _BYTE *Pool2; // rax
  _BYTE *v8; // rdi
  __int64 i; // rbp
  _BYTE *v10; // rcx
  __int64 v11; // r8
  int ProcessorNumberFromIndex; // ebx
  _DWORD *v13; // rsi
  PVOID v14; // r13
  SIZE_T v15; // rbp
  char v16; // bl
  __int64 v17; // r15
  __int64 v18; // r8
  __int64 v19; // rbp
  int v20; // eax
  __int64 v21; // r10
  __int64 v22; // rdx

  v2 = a2;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  v3 = Src;
  if ( Src )
  {
    v4 = *((_DWORD *)Src + 1);
    v5 = dword_140019304;
    v6 = (48 * v4 + 51) & 0xFFFFFFFC;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6 + 8 * v4 * dword_140019304, (ULONG)1919119952);
    v8 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v3, (int)(48 * v4 + 48));
      for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
      {
        v10 = &v8[v6];
        v6 += 8 * v5;
        v11 = *(unsigned int *)&v8[48 * i + 64];
        *(_QWORD *)&v8[48 * i + 88] = v10;
        memmove(v10, *((const void **)v3 + 6 * i + 11), 8 * v11);
      }
    }
    v2 = a2;
  }
  else
  {
    v8 = 0LL;
    v5 = 0;
    v4 = 0;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( !v8 )
  {
    ProcessorNumberFromIndex = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x18u,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    return (unsigned int)ProcessorNumberFromIndex;
  }
  v13 = 0LL;
  v14 = 0LL;
  if ( !v2 )
  {
LABEL_27:
    v8[40] = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    ProcessorNumberFromIndex = ((__int64 (__fastcall *)(_BYTE *))qword_140019650)(v8);
    if ( ProcessorNumberFromIndex < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x1Au,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          ProcessorNumberFromIndex);
      }
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_140019318,
        0LL);
      v14 = Src;
      Src = v8;
      v8 = 0LL;
      ProcLibTracePlatformIdleStates(0);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
        WdfDriverGlobals,
        qword_140019318);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
    if ( !v13 )
    {
LABEL_33:
      if ( !v8 )
      {
        goto LABEL_35;
      }
      goto LABEL_34;
    }
LABEL_32:
    ExFreePoolWithTag(v13, (ULONG)1919119952);
    goto LABEL_33;
  }
  v15 = (unsigned int)(16 * v5 + 40);
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, v15, (ULONG)1919119952);
  if ( v13 )
  {
    v16 = 0;
    v17 = 0LL;
    if ( v4 )
    {
      do
      {
        memset(v13, 0, v15);
        LOBYTE(v18) = 1;
        *v13 = v17;
        v13[8] = v5;
        if ( (int)((__int64 (__fastcall *)(_QWORD, _DWORD *, __int64))qword_1400196A8)(*(_QWORD *)(a1 + 1120), v13, v18) >= 0 )
        {
          ProcessorNumberFromIndex = ValidatePlatformIdleState(v13);
          if ( ProcessorNumberFromIndex < 0 )
          {
            goto LABEL_32;
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
            WdfDriverGlobals,
            qword_140019318,
            0LL);
          v19 = 48 * v17;
          *(_DWORD *)&v8[v19 + 56] = v13[5];
          *(_DWORD *)&v8[v19 + 60] = v13[6];
          v8[v19 + 53] = *((_BYTE *)v13 + 16);
          if ( *((_QWORD *)v13 + 1) )
          {
            v8[v19 + 52] = 1;
            ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(
                                         *(ULONG *)(*((_QWORD *)v13 + 1) + 56LL),
                                         (PPROCESSOR_NUMBER)&v8[v19 + 48]);
            if ( ProcessorNumberFromIndex < 0 )
            {
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                WdfDriverGlobals,
                qword_140019318);
              goto LABEL_32;
            }
          }
          v16 = 1;
          memset(*(void **)&v8[v19 + 88], 0, 8LL * *(unsigned int *)&v8[v19 + 64]);
          v20 = v13[7];
          v21 = 0LL;
          for ( *(_DWORD *)&v8[v19 + 64] = v20; (unsigned int)v21 < *(_DWORD *)&v8[v19 + 64]; v21 = (unsigned int)(v21 + 1) )
          {
            v22 = *(_QWORD *)&v8[v19 + 88];
            *(_DWORD *)(v22 + 8 * v21) = *(_DWORD *)(*(_QWORD *)&v13[4 * (unsigned int)v21 + 10] + 56LL);
            *(_BYTE *)(v22 + 8 * v21 + 4) = v13[4 * (unsigned int)v21 + 12];
            *(_BYTE *)(v22 + 8 * v21 + 6) = BYTE2(v13[4 * (unsigned int)v21 + 12]);
            *(_BYTE *)(v22 + 8 * v21 + 5) = BYTE1(v13[4 * (unsigned int)v21 + 12]);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
            WdfDriverGlobals,
            qword_140019318);
          v15 = (unsigned int)(16 * v5 + 40);
        }
        v17 = (unsigned int)(v17 + 1);
      }
      while ( (unsigned int)v17 < v4 );
      if ( v16 )
      {
        goto LABEL_27;
      }
    }
    ProcessorNumberFromIndex = 0;
    goto LABEL_32;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x19u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
  }
  ProcessorNumberFromIndex = -1073741670;
LABEL_34:
  ExFreePoolWithTag(v8, (ULONG)1919119952);
LABEL_35:
  if ( v14 )
  {
    ExFreePoolWithTag(v14, (ULONG)1919119952);
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
