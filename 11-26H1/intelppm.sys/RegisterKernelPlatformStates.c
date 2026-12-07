/*
 * XREFs of RegisterKernelPlatformStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall
 *     HviIsAnyHypervisorPresent
 *     memset
 *     PepQueryName
 *     ProcLibTracePlatformIdleStates
 *     ValidatePlatformIdleState
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelPlatformStates(__int64 a1)
{
  __int64 v1; // rbp
  int v2; // esi
  unsigned int v3; // r14d
  int ProcessorNumberFromIndex; // edi
  unsigned int v5; // r12d
  _BYTE *Pool2; // rbx
  SIZE_T v7; // rdi
  _DWORD *v8; // r15
  __int64 v9; // r13
  __int64 v10; // rbp
  int v11; // ecx
  __int64 v12; // r10
  __int64 v13; // rdx
  bool IsAnyHypervisorPresent; // al
  void *v15; // rcx
  USHORT v16; // r9
  UCHAR v17; // dl
  ULONG v18; // r8d
  __int64 i; // rsi
  void *v20; // rcx

  v1 = a1;
  v2 = dword_140019304;
  if ( byte_140019C30 && dword_140019C2C > (unsigned int)dword_140019304 )
  {
    v2 = dword_140019C2C;
  }
  v3 = dword_1400199B4;
  if ( !dword_1400199B4 )
  {
    return 0;
  }
  v5 = (48 * dword_1400199B4 + 51) & 0xFFFFFFFC;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5 + 8 * dword_1400199B4 * v2, (ULONG)1919119952);
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x10u,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  v7 = (unsigned int)(16 * v2 + 40);
  v8 = ExAllocatePool2(POOL_FLAG_PAGED, v7, (ULONG)1919119952);
  if ( v8 )
  {
    if ( v3 )
    {
      v9 = 0LL;
      while ( 1 )
      {
        memset(v8, 0, v7);
        *v8 = v9;
        v8[8] = v2;
        ProcessorNumberFromIndex = ((__int64 (__fastcall *)(_QWORD, _DWORD *, _QWORD))qword_1400196A8)(
                                     *(_QWORD *)(v1 + 1120),
                                     v8,
                                     0LL);
        if ( ProcessorNumberFromIndex < 0 )
        {
          break;
        }
        ProcessorNumberFromIndex = ValidatePlatformIdleState(v8);
        if ( ProcessorNumberFromIndex < 0 )
        {
          goto LABEL_32;
        }
        v10 = 48 * v9;
        PepQueryName(a1, v9, 0x1Bu, (__int64)&Pool2[48 * v9 + 72]);
        *(_DWORD *)&Pool2[v10 + 56] = v8[5];
        *(_DWORD *)&Pool2[v10 + 60] = v8[6];
        Pool2[v10 + 53] = *((_BYTE *)v8 + 16);
        if ( *((_QWORD *)v8 + 1) )
        {
          Pool2[v10 + 52] = 1;
          ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(
                                       *(ULONG *)(*((_QWORD *)v8 + 1) + 56LL),
                                       (PPROCESSOR_NUMBER)&Pool2[v10 + 48]);
          if ( ProcessorNumberFromIndex < 0 )
          {
            goto LABEL_32;
          }
        }
        v11 = v8[7];
        v12 = 0LL;
        *(_DWORD *)&Pool2[v10 + 64] = v11;
        *(_QWORD *)&Pool2[v10 + 88] = &Pool2[v5];
        v5 += 8 * v2;
        if ( v11 )
        {
          do
          {
            v13 = *(_QWORD *)&Pool2[v10 + 88];
            *(_DWORD *)(v13 + 8 * v12) = *(_DWORD *)(*(_QWORD *)&v8[4 * (unsigned int)v12 + 10] + 56LL);
            *(_BYTE *)(v13 + 8 * v12 + 4) = v8[4 * (unsigned int)v12 + 12];
            *(_BYTE *)(v13 + 8 * v12 + 6) = BYTE2(v8[4 * (unsigned int)v12 + 12]);
            *(_BYTE *)(v13 + 8 * v12 + 5) = BYTE1(v8[4 * (unsigned int)v12 + 12]);
            v12 = (unsigned int)(v12 + 1);
          }
          while ( (unsigned int)v12 < *(_DWORD *)&Pool2[v10 + 64] );
        }
        v7 = (unsigned int)(16 * v2 + 40);
        v9 = (unsigned int)(v9 + 1);
        v1 = a1;
        if ( (unsigned int)v9 >= v3 )
        {
          goto LABEL_23;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 18;
        v17 = 3;
        v18 = 2;
LABEL_30:
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          v17,
          v18,
          v16,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          ProcessorNumberFromIndex);
      }
    }
    else
    {
LABEL_23:
      *(_DWORD *)Pool2 = 87;
      *((_DWORD *)Pool2 + 1) = dword_1400199B4;
      *((_QWORD *)Pool2 + 4) = PepQueryPlatformStateResidency;
      IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
      v15 = PepIdleVmTest;
      if ( !IsAnyHypervisorPresent )
      {
        v15 = PepIdleTest;
      }
      *((_QWORD *)Pool2 + 1) = v15;
      *((_QWORD *)Pool2 + 2) = PepIdlePreExecute;
      *((_QWORD *)Pool2 + 3) = PepIdleComplete;
      ProcessorNumberFromIndex = ((__int64 (__fastcall *)(_BYTE *))qword_140019650)(Pool2);
      if ( ProcessorNumberFromIndex < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_32;
        }
        v16 = 19;
        v17 = 2;
        v18 = 3;
        goto LABEL_30;
      }
      Src = Pool2;
      Pool2 = 0LL;
      byte_1400199B8 = 1;
      ProcLibTracePlatformIdleStates(0);
      ProcessorNumberFromIndex = 0;
    }
LABEL_32:
    ExFreePoolWithTag(v8, (ULONG)1919119952);
    if ( !Pool2 )
    {
      return (unsigned int)ProcessorNumberFromIndex;
    }
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x11u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
  }
  ProcessorNumberFromIndex = -1073741670;
LABEL_33:
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    v20 = *(void **)&Pool2[48 * i + 80];
    if ( v20 )
    {
      ExFreePoolWithTag(v20, (ULONG)1919119952);
    }
  }
  ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  return (unsigned int)ProcessorNumberFromIndex;
}
