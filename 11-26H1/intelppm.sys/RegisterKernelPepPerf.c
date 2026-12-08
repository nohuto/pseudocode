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
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  void *v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  void *v35; // rax
  __int64 v36; // r11
  __int64 v38; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v39; // [rsp+38h] [rbp-30h]
  _OWORD v40[2]; // [rsp+40h] [rbp-28h] BYREF
  int v42; // [rsp+B8h] [rbp+50h]
  int v43; // [rsp+C0h] [rbp+58h] BYREF
  int v44; // [rsp+C8h] [rbp+60h]

  memset(v40, 0, sizeof(v40));
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v38 = 0LL;
  v43 = 0;
  v2(WdfDriverGlobals, qword_140019308, 0LL);
  v3 = *(_QWORD *)(a1 + 1184);
  v4 = 0LL;
  v44 = *(_DWORD *)(v3 + 20);
  if ( v44 )
  {
    v42 = *(_DWORD *)(v3 + 52);
    PerfDomain = GetPerfDomain(a1, (__int64)v40, &v43);
    v8 = *(_BYTE **)(a1 + 560);
    v9 = PerfDomain;
    if ( !v8 || !v8[48] )
    {
      v8 = 0LL;
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(72 * PerfDomain), (ULONG)1919119952);
    v39 = Pool2;
    v5 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    v11 = Pool2;
    ResetEnumerationContext((__int64 *)v40);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v40, &v38) )
    {
      v12 = v38;
      v11[6] = *(_QWORD *)(v38 + 1120);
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
    inited = AllocateAndInitKernelPerfStatesRegistration(a1, v9, (unsigned int)(v42 != -1) + 1);
    v4 = inited;
    if ( inited )
    {
      v17 = v43;
      *((_WORD *)inited + 2) = v43;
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
      v20 = v44;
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
      ResetEnumerationContext((__int64 *)v40);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v40, &v38) )
      {
        do
        {
          v27 = PepTranslateLimitReason(*((_DWORD *)v26 + 14));
          InitCommonPerfStateContext(v38, v26, v24, *((_DWORD *)v26 + 17), v27);
          *(_QWORD *)(a1 + 216) = v26;
          *v25 = v26;
          if ( v42 == -1 )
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
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v40, &v38) );
        v5 = v39;
      }
      v28 = *(unsigned int *)(v3 + 48);
      v29 = 100LL;
      v30 = v4[71];
      *(_DWORD *)(v30 + 12) = 0;
      *(_BYTE *)(v30 + 16) = *(_BYTE *)(v3 + 8 * v28 + 56) & 1;
      v31 = *(_DWORD *)(v3 + 8 * v28 + 56) & 6;
      *(_BYTE *)(v30 + 17) = (_DWORD)v31 == 2;
      *(_BYTE *)(v30 + 18) = (*(_DWORD *)(v3 + 8 * v28 + 56) & 0x80) != 0;
      v32 = PepInstantaneousFrequencyRead;
      if ( (_DWORD)v31 == 2 )
      {
        v32 = PepDifferentialFrequencyRead;
      }
      *(_QWORD *)v30 = v32;
      v33 = 100;
      if ( (_DWORD)v31 == 2 )
      {
        v33 = 0x10000;
      }
      *(_DWORD *)(v30 + 8) = v33;
      *((_DWORD *)v4 + 9) = 1;
      if ( v42 != -1 )
      {
        v34 = *(unsigned int *)(v3 + 52);
        v30 = v4[71];
        *(_DWORD *)(v30 + 36) = 1;
        *(_BYTE *)(v30 + 40) = *(_BYTE *)(v3 + 8 * v34 + 56) & 1;
        v31 = *(_DWORD *)(v3 + 8 * v34 + 56) & 6;
        *(_BYTE *)(v30 + 41) = (_DWORD)v31 == 2;
        *(_BYTE *)(v30 + 42) = (*(_DWORD *)(v3 + 8 * v34 + 56) & 0x80) != 0;
        v35 = PepInstantaneousPerfRead;
        if ( (_DWORD)v31 == 2 )
        {
          v35 = PepDifferentialPerfRead;
          v29 = 0x10000LL;
        }
        *(_QWORD *)(v30 + 24) = v35;
        *(_DWORD *)(v30 + 32) = v29;
        ++*((_DWORD *)v4 + 9);
      }
      *((_BYTE *)v4 + 15) = 1;
      v6 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))qword_140019628)(v4, v31, v30, v29);
      if ( v6 >= 0 )
      {
        ResetEnumerationContext((__int64 *)v40);
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v40, &v38) )
        {
          v5 = 0LL;
          *(_QWORD *)(v38 + 1192) = v36;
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
