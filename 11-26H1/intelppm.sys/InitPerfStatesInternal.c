/*
 * XREFs of InitPerfStatesInternal
 * Callers:
 *     RegisterHvPerfStatesCounters
 *     RegisterKernelPerfStates
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     CalculatePercentageCap
 *     DisplayKernelPerfStates
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     GetRegistryDwordValue
 *     InitCommonPerfStateContext
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall InitPerfStatesInternal(__int64 a1, int (__fastcall *a2)(_QWORD *))
{
  __int64 v2; // r8
  unsigned int v3; // eax
  unsigned int *v5; // rbx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  _QWORD *inited; // rdi
  _QWORD *v10; // r14
  char *v11; // r13
  void *v12; // rsi
  int v13; // eax
  bool v14; // zf
  void *v15; // rax
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r11
  int v20; // r8d
  __int64 v21; // r9
  int v22; // r13d
  __int64 v23; // rbx
  __int64 v24; // r11
  unsigned int v25; // edx
  char v26; // al
  __int64 v27; // rdx
  unsigned int v28; // edx
  unsigned int i; // edx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  void *v36; // rax
  __int64 v37; // r8
  __int64 **v38; // r12
  __int64 *v39; // rbx
  __int64 v40; // r13
  __int64 v41; // r15
  unsigned int v42; // eax
  int v43; // eax
  int v45; // [rsp+30h] [rbp-48h]
  __int64 v46; // [rsp+38h] [rbp-40h] BYREF
  PVOID v47; // [rsp+40h] [rbp-38h]
  char *Pool2; // [rsp+48h] [rbp-30h]
  _OWORD v49[2]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v50; // [rsp+C0h] [rbp+48h]
  __int64 v52; // [rsp+D0h] [rbp+58h] BYREF
  int PerfDomain; // [rsp+D8h] [rbp+60h]

  v2 = *(_QWORD *)(a1 + 280);
  v3 = 0;
  v46 = 0LL;
  LODWORD(v52) = 0;
  v50 = 0;
  memset(v49, 0, sizeof(v49));
  if ( (v2 & 0x70000000) != 0 )
  {
    v3 = 0;
    v5 = *(unsigned int **)(((v2 & 0x40000000) != 0 ? 8 : 0) + a1 + 448);
    v6 = *v5;
  }
  else
  {
    v6 = 0;
    v5 = 0LL;
  }
  if ( (v2 & 0x3300000) != 0 )
  {
    v3 = **(_DWORD **)(a1 + 504);
    v50 = v3;
  }
  v7 = v3 + v6;
  if ( !(v3 + v6) )
  {
    return (unsigned int)-1073741823;
  }
  inited = 0LL;
  v10 = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019308,
    0LL);
  PerfDomain = GetPerfDomain(a1, (__int64)v49, &v52);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(592 * PerfDomain), (ULONG)1919119952);
  v11 = Pool2;
  if ( Pool2 )
  {
    v47 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * v7, (ULONG)1919119952);
    if ( !v47 )
    {
      v8 = -1073741670;
      v12 = 0LL;
      goto LABEL_74;
    }
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, (ULONG)1919119952);
    if ( v10 && (inited = AllocateAndInitKernelPerfStatesRegistration(a1, PerfDomain, 1)) != 0LL )
    {
      v13 = v52;
      *((_DWORD *)inited + 6) = 100;
      inited[59] = PerfControlPTStates;
      *((_WORD *)inited + 2) = v13;
      *((_WORD *)inited + 3) = 257;
      *((_BYTE *)inited + 52) = 0;
      v45 = v13;
      if ( dword_140019C28 == 1 || v13 == 252 || (v14 = v13 == 1, v15 = PerfControlPTStatesHidden, v14) )
      {
        v15 = PerfControlPTStatesHiddenSwAll;
      }
      inited[60] = v15;
      inited[57] = PerfSelectionPTStates;
      inited[56] = PerfTargetPTStates;
      v10[7] = v47;
      inited[7] = 0LL;
      inited[8] = 100LL;
      if ( v6 && v5 )
      {
        v16 = 0;
        inited[49] = *(_QWORD *)(a1 + 352);
        inited[50] = *(_QWORD *)(a1 + 360);
        *((_DWORD *)inited + 5) = v5[2];
        LODWORD(v52) = v5[12 * v6 - 9];
        *v10 = *(_QWORD *)(a1 + 296);
        v10[4] = *(_QWORD *)(a1 + 328);
        v10[3] = *(_QWORD *)(a1 + 312);
        v10[5] = a1 + 424;
        inited[8] = v5[2];
        inited[7] = v5[12 * v6 - 10];
        do
        {
          v17 = v10[7];
          v18 = 32LL * v16;
          v19 = 12LL * v16;
          *(_DWORD *)(v17 + v18 + 16) = v5[v19 + 2];
          *(_BYTE *)(v17 + v18 + 24) = 100 * v5[v19 + 2] / *((_DWORD *)inited + 5);
          *(_QWORD *)(v17 + v18) = *(_QWORD *)&v5[v19 + 6];
          *(_DWORD *)(v17 + v18 + 20) = v5[v19 + 3];
          *(_QWORD *)(v17 + v18 + 8) = *(_QWORD *)&v5[v19 + 8];
          *(_BYTE *)(v17 + v18 + 25) = 1;
          *(_WORD *)(v17 + v18 + 26) = v5[v19 + 4];
          if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0 )
          {
            *(_QWORD *)(v17 + v18 + 8) = 0LL;
            *(_QWORD *)(v17 + 32LL * v16) = &v5[v19 + 2];
          }
          ++v16;
        }
        while ( v16 < v6 );
        v20 = *(_DWORD *)(32LL * (v6 - 1) + v10[7] + 16);
LABEL_32:
        if ( v50 )
        {
          v21 = 0LL;
          v22 = v52;
          v10[1] = *(_QWORD *)(a1 + 304);
          v10[2] = *(_QWORD *)(a1 + 320);
          v10[6] = a1 + 480;
          do
          {
            v23 = v10[7];
            v52 = *(_QWORD *)(a1 + 504);
            v24 = 32LL * (v6 + (unsigned int)v21);
            v25 = *(_DWORD *)(v52 + 20 * v21 + 4) * v20 / 0x64u;
            *(_DWORD *)(v23 + v24 + 16) = v25;
            v26 = 100 * v25 / *((_DWORD *)inited + 5);
            v27 = v52;
            *(_BYTE *)(v23 + v24 + 24) = v26;
            *(_QWORD *)(v23 + v24) = *(unsigned int *)(v27 + 20 * v21 + 16);
            *(_QWORD *)(v23 + v24 + 8) = *(unsigned int *)(v27 + 20 * v21 + 20);
            *(_BYTE *)(v23 + v24 + 25) = 2;
            *(_WORD *)(v23 + v24 + 26) = *(_WORD *)(v27 + 20 * v21 + 12);
            v28 = *(_DWORD *)(v27 + 20 * v21 + 8);
            if ( !v28 )
            {
              v28 = *(_DWORD *)(v52 + 20 * v21 + 4) * v22 / 0x64u;
            }
            v21 = (unsigned int)(v21 + 1);
            *(_DWORD *)(v23 + v24 + 20) = v28;
          }
          while ( (unsigned int)v21 < v50 );
          v11 = Pool2;
        }
        for ( i = 1; i < v7; ++i )
        {
          if ( !*(_BYTE *)(v10[7] + 32LL * i + 24) )
          {
            v7 = i;
            break;
          }
        }
        v30 = v10[7];
        v31 = v7 - 1;
        *((_DWORD *)v10 + 16) = v7;
        if ( v7 <= v6 )
        {
          v33 = 0;
          v6 = v7;
          v32 = (unsigned int)v31;
        }
        else
        {
          v32 = v6;
          v33 = v7 - v6;
        }
        *((_DWORD *)v10 + 17) = v6;
        *((_DWORD *)v10 + 18) = v33;
        *((_DWORD *)inited + 7) = *(unsigned __int8 *)(32LL * (unsigned int)v32 + v30 + 24);
        *((_DWORD *)inited + 8) = *(unsigned __int8 *)(32 * v31 + v10[7] + 24);
        v34 = *(_QWORD *)(a1 + 344);
        if ( v34 )
        {
          inited[47] = v34;
        }
        v35 = inited[71];
        *(_DWORD *)(v35 + 12) = 0;
        if ( *(_QWORD *)(a1 + 336) )
        {
          v36 = PerfReadWrappingCounter;
          v37 = 0x10000LL;
          if ( !_bittest64((const signed __int64 *)(a1 + 280), 0x27u) )
          {
            v36 = PerfReadActualMasterCount;
          }
          LOBYTE(v32) = 1;
        }
        else
        {
          LOBYTE(v32) = 0;
          v36 = PerfStatesInstantaneousFrequency;
          v37 = 100LL;
        }
        *(_QWORD *)v35 = v36;
        *(_BYTE *)(v35 + 16) = v32;
        *(_BYTE *)(v35 + 17) = v32;
        *(_DWORD *)(v35 + 8) = v37;
        DisplayKernelPerfStates((__int64)inited, v32, v37);
        v38 = (__int64 **)inited[73];
        v39 = (__int64 *)v11;
        ResetEnumerationContext((__int64 *)v49);
        if ( !(unsigned int)EnumerateNextDevice((__int64 *)v49, &v46) )
        {
          v40 = inited[72];
          do
          {
            v41 = v46;
            v42 = CalculatePercentageCap((__int64)v10, *(_DWORD *)(v46 + 464), *(_DWORD *)(v46 + 512));
            InitCommonPerfStateContext(v41, v39, v40, v42, v42 < 0x64 ? 2 : 0);
            *(_QWORD *)(a1 + 216) = v39;
            v39[7] = (__int64)v10;
            *((_DWORD *)v39 + 11) = 100;
            if ( *(_QWORD *)(a1 + 336) )
            {
              *v38 = v39 + 8;
              if ( byte_140019C71 )
              {
                v43 = *(_DWORD *)(v41 + 72);
              }
              else
              {
                v43 = *(_DWORD *)(v41 + 56);
              }
              *((_DWORD *)v39 + 32) = v43;
              v39[14] = *(_QWORD *)(a1 + 336);
            }
            else
            {
              *v38 = v39;
            }
            ++v38;
            v39 += 74;
            v40 += 32LL;
          }
          while ( !(unsigned int)EnumerateNextDevice((__int64 *)v49, &v46) );
          v11 = Pool2;
        }
        if ( (*(_DWORD *)(a1 + 280) & 0x400000) != 0 && (v45 == 254 || PerfDomain == 1) )
        {
          *(_WORD *)((char *)inited + 11) = 257;
          *((_DWORD *)inited + 12) = 1000;
        }
        if ( a2(inited) < 0 )
        {
          v12 = v47;
        }
        else
        {
          ResetEnumerationContext((__int64 *)v49);
          while ( !(unsigned int)EnumerateNextDevice((__int64 *)v49, &v46) )
          {
            *(_QWORD *)(v46 + 224) = v11;
            v11 += 592;
          }
          v12 = 0LL;
          v10 = 0LL;
          v11 = 0LL;
        }
        v8 = 0;
        goto LABEL_74;
      }
      *((_DWORD *)inited + 5) = 0;
      GetRegistryDwordValue(
        L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
        L"~MHz",
        (_DWORD *)inited + 5);
      v20 = *((_DWORD *)inited + 5);
      if ( v20 )
      {
        LODWORD(v52) = 1000 * v20;
        goto LABEL_32;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x1Cu,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFCFFFFFFuLL;
      v8 = -1073741823;
    }
    else
    {
      v8 = -1073741670;
    }
    v12 = v47;
    goto LABEL_74;
  }
  v12 = 0LL;
  v8 = -1073741670;
LABEL_74:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( inited )
  {
    ExFreePoolWithTag(inited, (ULONG)1919119952);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, (ULONG)1919119952);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, (ULONG)1919119952);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, (ULONG)1919119952);
  }
  return v8;
}
