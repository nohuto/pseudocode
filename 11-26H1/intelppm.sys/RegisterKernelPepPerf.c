/*
 * XREFs of RegisterKernelPepPerf
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     InitCommonPerfStateContext
 *     PepNotifyPerfConstraints
 *     PepTranslateLimitReason
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelPepPerf(__int64 a1)
{
  void (__fastcall *v2)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  __int64 *v5; // r12
  int v6; // edi
  int PerfDomain; // eax
  _BYTE *v8; // r14
  int v9; // r13d
  __int64 *Pool2; // rax
  __int64 *v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  USHORT v15; // r9
  _QWORD *inited; // rax
  int v17; // ecx
  bool v18; // al
  bool v19; // al
  int v20; // r9d
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // r15
  __int64 **v25; // r14
  __int64 *v26; // rdi
  __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rdx
  void *v33; // rax
  int v34; // eax
  __int64 v35; // rcx
  void *v36; // rax
  __int64 v37; // r11
  __int64 v39; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v40; // [rsp+38h] [rbp-30h]
  _OWORD v41[2]; // [rsp+40h] [rbp-28h] BYREF
  int v43; // [rsp+B8h] [rbp+50h]
  int v44; // [rsp+C0h] [rbp+58h] BYREF
  int v45; // [rsp+C8h] [rbp+60h]

  memset(v41, 0, sizeof(v41));
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v39 = 0LL;
  v44 = 0;
  v2(WdfDriverGlobals, qword_140019308, 0LL);
  v3 = *(_QWORD *)(a1 + 1184);
  v4 = 0LL;
  v45 = *(_DWORD *)(v3 + 20);
  if ( v45 )
  {
    v43 = *(_DWORD *)(v3 + 52);
    PerfDomain = GetPerfDomain(a1, (__int64)v41, &v44);
    v8 = *(_BYTE **)(a1 + 560);
    v9 = PerfDomain;
    if ( !v8 || !v8[48] )
    {
      v8 = 0LL;
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(72 * PerfDomain), (ULONG)1919119952);
    v40 = Pool2;
    v5 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    v11 = Pool2;
    ResetEnumerationContext((__int64 *)v41);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v41, &v39) )
    {
      v12 = v39;
      v11[6] = *(_QWORD *)(v39 + 1120);
      v11[5] = *(_QWORD *)(v12 + 1184);
      v6 = PepNotifyPerfConstraints(v12, (_DWORD *)v11 + 16, (_DWORD *)v11 + 14);
      if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_68;
        }
        v15 = 47;
        goto LABEL_19;
      }
      v13 = *(_DWORD *)(v3 + 8);
      v14 = *((_DWORD *)v11 + 16);
      if ( v14 > v13 || v14 < *(_DWORD *)(v3 + 16) )
      {
        v6 = -1073741811;
        goto LABEL_68;
      }
      *((_DWORD *)v11 + 17) = 100 * v14 / v13;
      v11 += 9;
    }
    inited = AllocateAndInitKernelPerfStatesRegistration(a1, v9, (unsigned int)(v43 != -1) + 1);
    v4 = inited;
    if ( inited )
    {
      v17 = v44;
      *((_WORD *)inited + 2) = v44;
      if ( *(_BYTE *)(v3 + 37) )
      {
        inited[59] = PepPerfStateControlHandler;
        inited[56] = PepPerfStateTargetHandler;
        inited[57] = PepPerfStateSelectionHandler;
        if ( (*(_DWORD *)(a1 + 280) & 0x400000) != 0 && (v17 == 254 || v9 == 1) && v8 && v8[58] )
        {
          *((_BYTE *)inited + 11) = 1;
          v18 = !_bittest64((const signed __int64 *)(a1 + 280), 0x22u) || !v8[57];
          *((_BYTE *)v4 + 12) = v18;
          *((_DWORD *)v4 + 12) = 1000;
        }
      }
      else
      {
        inited[59] = PepPerfControlHandler;
        inited[56] = PerfTargetDefaultHandler;
        inited[57] = PepPerfSelectionHandler;
        inited[48] = PepSetTimeWindow;
      }
      *((_BYTE *)v4 + 6) = 0;
      v19 = v8 && v8[59];
      v20 = v45;
      *((_BYTE *)v4 + 7) = v19;
      *((_DWORD *)v4 + 5) = v20;
      *((_DWORD *)v4 + 6) = *(_DWORD *)(v3 + 24);
      v21 = *(_DWORD *)(v3 + 28);
      *((_DWORD *)v4 + 7) = v21;
      v22 = *(_DWORD *)(v3 + 32);
      *((_DWORD *)v4 + 8) = v22;
      if ( !v21 )
      {
        *((_DWORD *)v4 + 7) = 1;
      }
      if ( !v22 )
      {
        *((_DWORD *)v4 + 8) = 1;
      }
      v4[7] = *(unsigned int *)(v3 + 16);
      v4[8] = *(unsigned int *)(v3 + 8);
      if ( *(_BYTE *)(v3 + 37) )
      {
        v23 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL);
      }
      else
      {
        v23 = (unsigned int)(*(_DWORD *)(v3 + 4) * v20 + (*(_DWORD *)(v3 + 8) >> 1)) / *(_DWORD *)(v3 + 8);
      }
      *((_DWORD *)v4 + 11) = v23;
      if ( *(_BYTE *)(v3 + 36) )
      {
        *((_BYTE *)v4 + 9) = 1;
      }
      *((_BYTE *)v4 + 52) = *(_BYTE *)v3;
      if ( *(_BYTE *)v3 == 1 )
      {
        v4[52] = AcpiCStateIdleComplete;
      }
      v24 = v4[72];
      v25 = (__int64 **)v4[73];
      v26 = v5;
      ResetEnumerationContext((__int64 *)v41);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v41, &v39) )
      {
        do
        {
          v28 = PepTranslateLimitReason(*((_DWORD *)v26 + 14), v27);
          InitCommonPerfStateContext(v39, v26, v24, *((_DWORD *)v26 + 17), v28);
          *(_QWORD *)(a1 + 216) = v26;
          *v25 = v26;
          if ( v43 == -1 )
          {
            ++v25;
          }
          else
          {
            v25[1] = v26;
            v25 += 2;
          }
          v24 += 32LL;
          v26 += 9;
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v41, &v39) );
        v5 = v40;
      }
      v29 = *(unsigned int *)(v3 + 48);
      v30 = 100LL;
      v31 = v4[71];
      *(_DWORD *)(v31 + 12) = 0;
      *(_BYTE *)(v31 + 16) = *(_BYTE *)(v3 + 8 * v29 + 56) & 1;
      v32 = *(_DWORD *)(v3 + 8 * v29 + 56) & 6;
      *(_BYTE *)(v31 + 17) = (_DWORD)v32 == 2;
      *(_BYTE *)(v31 + 18) = (*(_DWORD *)(v3 + 8 * v29 + 56) & 0x80) != 0;
      v33 = PepInstantaneousFrequencyRead;
      if ( (_DWORD)v32 == 2 )
      {
        v33 = PepDifferentialFrequencyRead;
      }
      *(_QWORD *)v31 = v33;
      v34 = 100;
      if ( (_DWORD)v32 == 2 )
      {
        v34 = 0x10000;
      }
      *(_DWORD *)(v31 + 8) = v34;
      *((_DWORD *)v4 + 9) = 1;
      if ( v43 != -1 )
      {
        v35 = *(unsigned int *)(v3 + 52);
        v31 = v4[71];
        *(_DWORD *)(v31 + 36) = 1;
        *(_BYTE *)(v31 + 40) = *(_BYTE *)(v3 + 8 * v35 + 56) & 1;
        v32 = *(_DWORD *)(v3 + 8 * v35 + 56) & 6;
        *(_BYTE *)(v31 + 41) = (_DWORD)v32 == 2;
        *(_BYTE *)(v31 + 42) = (*(_DWORD *)(v3 + 8 * v35 + 56) & 0x80) != 0;
        v36 = PepInstantaneousPerfRead;
        if ( (_DWORD)v32 == 2 )
        {
          v36 = PepDifferentialPerfRead;
          v30 = 0x10000LL;
        }
        *(_QWORD *)(v31 + 24) = v36;
        *(_DWORD *)(v31 + 32) = v30;
        ++*((_DWORD *)v4 + 9);
      }
      *((_BYTE *)v4 + 15) = 1;
      v6 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))qword_140019628)(v4, v32, v31, v30);
      if ( v6 >= 0 )
      {
        ResetEnumerationContext((__int64 *)v41);
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v41, &v39) )
        {
          v5 = 0LL;
          *(_QWORD *)(v39 + 1192) = v37;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 48;
LABEL_19:
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          v15,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          v6);
      }
    }
    else
    {
LABEL_9:
      v6 = -1073741670;
    }
  }
  else
  {
    v5 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x2Eu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    v6 = -1073741823;
  }
LABEL_68:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  return (unsigned int)v6;
}
