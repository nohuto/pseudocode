/*
 * XREFs of InitLegacyPccInternal
 * Callers:
 *     RegisterHvLegacyPccCounters
 *     RegisterKernelLegacyPcc
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     DisplayKernelPerfStates
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     InitCommonPerfStateContext
 *     ResetEnumerationContext
 */

__int64 __fastcall InitLegacyPccInternal(_QWORD *a1, __int64 (__fastcall *a2)(__int64))
{
  int v3; // ebx
  unsigned int *v4; // r13
  int PerfDomain; // ebx
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  _QWORD *inited; // rax
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 *v16; // r15
  __int64 **v17; // rsi
  __int64 v18; // rbx
  unsigned int *v19; // rcx
  __int64 *v20; // r11
  _QWORD *v21; // rcx
  _QWORD *Pool2; // [rsp+30h] [rbp-30h]
  _OWORD v24[2]; // [rsp+38h] [rbp-28h] BYREF
  int v26; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+58h] BYREF

  memset(v24, 0, sizeof(v24));
  v27 = 0LL;
  if ( !qword_140019988 )
  {
    return (unsigned int)-1073741670;
  }
  v4 = (unsigned int *)qword_140019908;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  PerfDomain = GetPerfDomain((__int64)a1, (__int64)v24, &v26);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(88 * PerfDomain), (ULONG)1919119952);
  v6 = Pool2;
  if ( Pool2 )
  {
    inited = AllocateAndInitKernelPerfStatesRegistration((__int64)a1, PerfDomain, 1);
    v7 = (__int64)inited;
    if ( inited )
    {
      *((_DWORD *)inited + 1) = 65537;
      *((_BYTE *)inited + 52) = 0;
      inited[59] = PerfControlLegacyPcc;
      inited[60] = PerfControlLegacyPcc;
      inited[57] = PerfSelectionLegacyPcc;
      inited[56] = PerfTargetDefaultHandler;
      inited[62] = PerfInitiateLegacyPcc;
      inited[64] = PerfCommitLegacyPcc;
      v9 = v4[7];
      *((_DWORD *)inited + 5) = v9;
      *((_DWORD *)inited + 6) = 100;
      HIDWORD(v12) = 0;
      v10 = 100 * v4[9] / (unsigned int)v9;
      *((_DWORD *)inited + 7) = v10;
      LODWORD(v12) = 100 * v4[8] % (unsigned int)v9;
      v11 = 100 * v4[8] / (unsigned int)v9;
      *(_DWORD *)(v7 + 32) = v11;
      if ( !v10 )
      {
        *(_DWORD *)(v7 + 28) = 1;
      }
      if ( !v11 )
      {
        *(_DWORD *)(v7 + 32) = 1;
      }
      *(_QWORD *)(v7 + 56) = v4[9];
      *(_QWORD *)(v7 + 64) = v4[7];
      v13 = a1[43];
      if ( v13 )
      {
        *(_QWORD *)(v7 + 376) = v13;
      }
      *(_QWORD *)(v7 + 392) = a1[44];
      *(_QWORD *)(v7 + 400) = a1[45];
      if ( *(_DWORD *)dword_140019904 )
      {
        v12 = 0x989680u % (*(_DWORD *)dword_140019904 >> 1);
        *(_DWORD *)(v7 + 40) = 0x989680u / (*(_DWORD *)dword_140019904 >> 1);
      }
      v14 = *(_QWORD *)(v7 + 568);
      *(_QWORD *)v14 = LegacyPccInstantaneousFrequency;
      *(_QWORD *)(v14 + 8) = 100LL;
      *(_WORD *)(v14 + 16) = 0;
      *(_DWORD *)(v7 + 36) = 1;
      DisplayKernelPerfStates(v7, v12, v9);
      v15 = *(_QWORD *)(v7 + 576);
      v16 = Pool2;
      ResetEnumerationContext((__int64 *)v24);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v24, &v27) )
      {
        v17 = *(__int64 ***)(v7 + 584);
        do
        {
          v18 = v27;
          InitCommonPerfStateContext(v27, v16, v15, 100, 0);
          a1[27] = v16;
          v19 = *(unsigned int **)(v18 + 584);
          v15 += 32LL;
          *v16 = v18;
          *((_DWORD *)v16 + 20) = 100;
          v16[8] = (__int64)v4 + *v19;
          v16[9] = (__int64)v4 + v19[1];
          *v17++ = v16;
          v16 += 11;
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v24, &v27) );
        v6 = Pool2;
      }
      v3 = a2(v7);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(
          WdfDriverGlobals,
          qword_140019980);
        ResetEnumerationContext((__int64 *)v24);
        if ( !(unsigned int)EnumerateNextDevice((__int64 *)v24, &v27) )
        {
          v20 = &qword_140019388;
          while ( 1 )
          {
            *(_QWORD *)(v27 + 240) = v6;
            v21 = (_QWORD *)qword_140019390;
            if ( *(__int64 **)qword_140019390 != v20 )
            {
              __fastfail(3u);
            }
            v6[6] = qword_140019390;
            v6[5] = v20;
            *v21 = v6 + 5;
            qword_140019390 = (__int64)(v6 + 5);
            if ( (unsigned int)EnumerateNextDevice((__int64 *)v24, &v27) )
            {
              break;
            }
            v6 += 11;
          }
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
          WdfDriverGlobals,
          qword_140019980);
        v6 = 0LL;
        v3 = 0;
      }
      goto LABEL_27;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v3 = -1073741670;
LABEL_27:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( v7 )
  {
    ExFreePoolWithTag((PVOID)v7, (ULONG)1919119952);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  return (unsigned int)v3;
}
