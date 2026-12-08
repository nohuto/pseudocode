/*
 * XREFs of RaidPnPPassToMiniPort
 * Callers:
 *     NvmeAdapterQueryCapabilitiesIrpCompletion
 *     NvmeAdapterStopDeviceIrp
 *     RaidAdapterQueryCapabilitiesIrpCompletion
 *     RaidAdapterReleaseResources
 *     RaidAdapterStopDeviceIrp
 *     RaUnitQueryCapabilitiesIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 *     McTemplateK0qjzzuuujsssqpquqqq_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidDriverGetName
 *     RaidFreeRemappedScatterGatherListMdl
 *     RaidLogAllocationFailure
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     StorAllocateContiguousIoResources
 *     WPP_SF_DDD
 *     WPP_SF_qDD
 *     WPP_SF_qqq
 */

__int64 RaidPnPPassToMiniPort(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6, ...)
{
  __int64 v6; // rsi
  __int64 v7; // r11
  _BYTE *v8; // rbp
  char v9; // bl
  __int64 v10; // r14
  int v11; // ecx
  __int64 v12; // rax
  unsigned int *v13; // r15
  __int64 v14; // rdi
  char *ContiguousIoResources; // r8
  unsigned int v16; // r13d
  unsigned int v17; // r12d
  __int64 v18; // rax
  __int64 v19; // rdx
  void *v20; // r13
  unsigned int *Pool2; // rax
  char *v22; // rdx
  __int64 v23; // rax
  char *v24; // rcx
  int v25; // eax
  bool v26; // zf
  __int64 v27; // rax
  char v28; // cl
  __int64 v29; // rbp
  __int64 v30; // rcx
  ULONG v31; // r8d
  POHANDLE v32; // rcx
  unsigned int v33; // ecx
  unsigned int v34; // ebp
  ULONG v35; // r8d
  int v36; // eax
  int v37; // ebp
  POHANDLE *v38; // rcx
  __int64 v39; // rcx
  _MDL *v40; // rcx
  __int64 v42; // rax
  int v43; // ebx
  bool v44; // bl
  KIRQL v45; // si
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rdx
  void (__fastcall *v49)(__int64, _QWORD, __int64); // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  void (__fastcall *v53)(__int64, __int64, _QWORD); // rax
  unsigned int *v54; // rax
  __int64 v55; // rax
  char v56; // al
  __int64 v57; // rbp
  __int64 v58; // r12
  unsigned int *v59; // rax
  __int64 v60; // r8
  __int64 v61; // rcx
  const wchar_t *v62; // r12
  __int64 v63; // r8
  char v64; // r13
  __int128 *v65; // r10
  const char *v66; // rdx
  char v67; // r9
  const char *v68; // r11
  const char *v69; // rbx
  int v70; // esi
  const wchar_t *v71; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-128h]
  __int64 v73; // [rsp+28h] [rbp-120h]
  int v74; // [rsp+88h] [rbp-C0h]
  int v75; // [rsp+90h] [rbp-B8h]
  char *i; // [rsp+B8h] [rbp-90h]
  char *BaseAddress; // [rsp+C0h] [rbp-88h]
  unsigned int v79; // [rsp+C8h] [rbp-80h]
  unsigned int *v80; // [rsp+D0h] [rbp-78h]
  __int128 v81; // [rsp+D8h] [rbp-70h] BYREF
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v83; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v84; // [rsp+100h] [rbp-48h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  *(_QWORD *)&v81 = a1;
  v8 = 0LL;
  *(_QWORD *)&v83 = a4;
  v9 = 0;
  v80 = 0LL;
  if ( *(_DWORD *)v6 == 1431193940 )
  {
    v10 = *(_QWORD *)(v6 + 24);
  }
  else
  {
    v10 = v6;
  }
  if ( *(_DWORD *)v6 != 1431193940 )
  {
    v6 = 0LL;
  }
  if ( !*(_QWORD *)(v10 + 608) || !*(_QWORD *)(v10 + 616) )
  {
    return 0LL;
  }
  Interval.QuadPart = -1000LL;
  v11 = *(_DWORD *)v10;
  v12 = 316LL;
  BaseAddress = 0LL;
  v79 = 0;
  if ( *(_DWORD *)v10 != 1314275652 )
  {
    v12 = 524LL;
  }
  v13 = 0LL;
  v14 = 0LL;
  ContiguousIoResources = 0LL;
  v16 = 0;
  v17 = (*(_DWORD *)(v12 + v10) + 7) & 0xFFFFFFF8;
  if ( v11 == 1314275652 )
  {
    v18 = v10 + 274;
  }
  else
  {
    v18 = v10 + 482;
    if ( v11 != 1094997074 )
    {
      v18 = 98LL;
    }
  }
  for ( i = (char *)v18; ; v18 = (__int64)i )
  {
    v19 = 88LL;
    if ( v13 )
    {
      goto LABEL_17;
    }
    v20 = *(void **)(v10 + 8);
    if ( *(_BYTE *)v18 != 1 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
      v7 = 0LL;
      v13 = Pool2;
      if ( Pool2 || !v20 )
      {
        goto LABEL_16;
      }
      v60 = 88LL;
LABEL_161:
      RaidLogAllocationFailure(v20, 64LL, v60, 1918067026, 0x80000000);
      v7 = 0LL;
      goto LABEL_16;
    }
    v54 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'rSaR');
    v7 = 0LL;
    v13 = v54;
    if ( !v54 )
    {
      if ( !v20 )
      {
        goto LABEL_16;
      }
      v60 = 168LL;
      goto LABEL_161;
    }
    *((_BYTE *)v54 + 2) = 40;
    *(_WORD *)v54 = 8;
    v54[2] = 1397899864;
    v54[3] = 1;
    v54[4] = 168;
    v54[5] = 37;
    v19 = 2LL;
    *((_WORD *)v54 + 18) = 2;
    v54[13] = 128;
    v54[14] = 1;
    *((_WORD *)v54 + 64) = 1;
    v54[33] = 4;
    v54[30] = 144;
LABEL_16:
    v16 = v79;
    ContiguousIoResources = BaseAddress;
LABEL_17:
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = StorAllocateContiguousIoResources(v17 + 1200, v19, (PHYSICAL_ADDRESS *)v10);
      BaseAddress = ContiguousIoResources;
      v7 = 0LL;
    }
    if ( v13 && ContiguousIoResources )
    {
      break;
    }
    v33 = v16++;
    v79 = v16;
    if ( v33 >= 3 )
    {
      v34 = -1073741801;
      goto LABEL_63;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ContiguousIoResources = BaseAddress;
    v7 = 0LL;
  }
  v14 = (__int64)(ContiguousIoResources + 48);
  ContiguousIoResources[64] &= 0x1Cu;
  ContiguousIoResources[65] &= 0x70u;
  *((_WORD *)ContiguousIoResources + 34) = -1;
  *((_WORD *)ContiguousIoResources + 414) = -1;
  *((_DWORD *)ContiguousIoResources + 212) = -1;
  *((_DWORD *)ContiguousIoResources + 12) = 523124044;
  *((_QWORD *)ContiguousIoResources + 7) = 0LL;
  ContiguousIoResources[70] = -1;
  *((_DWORD *)ContiguousIoResources + 18) = 0;
  *((_QWORD *)ContiguousIoResources + 19) = 0LL;
  *((_QWORD *)ContiguousIoResources + 20) = 0LL;
  *((_QWORD *)ContiguousIoResources + 23) = 0LL;
  *((_QWORD *)ContiguousIoResources + 25) = 0LL;
  *((_QWORD *)ContiguousIoResources + 24) = 0LL;
  *((_QWORD *)ContiguousIoResources + 30) = 0LL;
  *((_QWORD *)ContiguousIoResources + 26) = 0LL;
  *((_QWORD *)ContiguousIoResources + 33) = 0LL;
  *((_QWORD *)ContiguousIoResources + 34) = 0LL;
  *((_QWORD *)ContiguousIoResources + 21) = 0LL;
  *((_QWORD *)ContiguousIoResources + 93) = 0LL;
  *((_QWORD *)ContiguousIoResources + 94) = 0LL;
  *((_QWORD *)ContiguousIoResources + 95) = 0LL;
  *((_QWORD *)ContiguousIoResources + 96) = 0LL;
  *((_QWORD *)ContiguousIoResources + 99) = 0LL;
  *((_QWORD *)ContiguousIoResources + 101) = 0LL;
  *((_QWORD *)ContiguousIoResources + 102) = 0LL;
  *((_DWORD *)ContiguousIoResources + 206) = 0;
  *((_QWORD *)ContiguousIoResources + 104) = 0LL;
  *((_DWORD *)ContiguousIoResources + 214) = 0;
  *((_DWORD *)ContiguousIoResources + 216) = 0;
  *((_QWORD *)ContiguousIoResources + 109) = 0LL;
  *((_OWORD *)ContiguousIoResources + 55) = 0LL;
  *((_DWORD *)ContiguousIoResources + 232) = -1;
  *((_QWORD *)ContiguousIoResources + 112) = 0LL;
  *((_QWORD *)ContiguousIoResources + 113) = 0LL;
  *((_QWORD *)ContiguousIoResources + 114) = 0LL;
  *((_QWORD *)ContiguousIoResources + 115) = 0LL;
  *((_QWORD *)ContiguousIoResources + 27) = v13;
  *((_QWORD *)ContiguousIoResources + 28) = *((_QWORD *)v13 + 6);
  if ( *i == 1 )
  {
    v57 = v13[13];
    *((_QWORD *)v13 + 8) = v83;
    v8 = (char *)v13 + v57;
    v13[15] = a5;
    v13[5] = 37;
    v22 = (char *)v13 + v13[30];
    *((_QWORD *)v13 + 12) = v14;
    v13[6] = 256;
    v13[10] = 10;
    v80 = v13;
    *(_DWORD *)v22 = 98;
    *((_DWORD *)v22 + 1) = 16;
    *((_DWORD *)v22 + 3) = a2;
    v22[8] = 0;
    v23 = *((_QWORD *)v13 + 8);
  }
  else
  {
    *((_QWORD *)v13 + 3) = v83;
    v22 = 0LL;
    v13[4] = a5;
    v13[2] = a2;
    v23 = v83;
    *((_QWORD *)v13 + 6) = v14;
    *((_BYTE *)v13 + 2) = 37;
    *(_WORD *)v13 = 88;
    *((_BYTE *)v13 + 4) = 0;
    v13[3] = 256;
    v13[5] = 10;
  }
  *((_QWORD *)ContiguousIoResources + 29) = v23;
  v24 = ContiguousIoResources + 1200;
  v25 = *(_DWORD *)v10;
  if ( *((_BYTE *)v13 + 2) == 40 )
  {
    v26 = v25 == 1314275652;
    v27 = 316LL;
    if ( !v26 )
    {
      v27 = 524LL;
    }
    if ( ((*(_DWORD *)(v27 + v10) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v13 + 13) = v24;
    }
  }
  else
  {
    v26 = v25 == 1314275652;
    v55 = 316LL;
    if ( !v26 )
    {
      v55 = 524LL;
    }
    if ( ((*(_DWORD *)(v55 + v10) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v13 + 7) = v24;
    }
  }
  v28 = *i;
  if ( **(_DWORD **)(v81 + 64) == 1431193940 )
  {
    v56 = *(_BYTE *)(v6 + 104);
    if ( v28 == 1 )
    {
      v8[8] = v56;
      v8[9] = *(_BYTE *)(v6 + 105);
      v8[10] = *(_BYTE *)(v6 + 106);
    }
    else
    {
      *((_BYTE *)v13 + 5) = v56;
      *((_BYTE *)v13 + 6) = *(_BYTE *)(v6 + 105);
      *((_BYTE *)v13 + 7) = *(_BYTE *)(v6 + 106);
    }
  }
  else if ( v28 == 1 )
  {
    *((_DWORD *)v22 + 4) = 1;
    *((_WORD *)v8 + 4) = 0;
    v8[10] = 0;
  }
  else
  {
    v13[16] = 1;
    *(_WORD *)((char *)v13 + 5) = 0;
    *((_BYTE *)v13 + 7) = 0;
  }
  KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 712), NotificationEvent, 0);
  *(_QWORD *)(v14 + 656) = RaidXrbSignalCompletion;
  if ( *i == 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          0x37u,
          (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
          v14,
          v80,
          *((_QWORD *)v80 + 13));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v73) = (unsigned __int8)v8[10];
        LODWORD(Timeout) = (unsigned __int8)v8[9];
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x38u,
          (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
          (unsigned __int8)v8[8],
          Timeout,
          v73);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x39u,
        (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
        v14,
        v13,
        *((_QWORD *)v13 + 7));
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v73) = *((unsigned __int8 *)v13 + 7);
      LODWORD(Timeout) = *((unsigned __int8 *)v13 + 6);
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x3Au,
        (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
        *((unsigned __int8 *)v13 + 5),
        Timeout,
        v73);
    }
  }
  if ( v6 )
  {
    v29 = *(_QWORD *)(v6 + 24);
    if ( *(_QWORD *)(v29 + 5024) )
    {
      RaidAdapterPoFxActivateComponent(*(_QWORD *)(v6 + 24), 0, 1u);
      v9 = 2;
    }
    if ( RaidUnitCheckAndAcquirePoFx(v6) )
    {
      if ( (*(_BYTE *)(v29 + 108) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v6 + 2168), 1uLL);
        if ( (*(_BYTE *)(v29 + 108) & 2) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v6 + 2176), 1uLL);
        }
      }
      v30 = *(_QWORD *)(v6 + 1872);
      if ( (*(_DWORD *)(v30 + 148) & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v30 + 144), 1u);
        v30 = *(_QWORD *)(v6 + 1872);
      }
      v31 = 5;
      v32 = *(POHANDLE *)v30;
      if ( !*(_DWORD *)(v6 + 1036) )
      {
        v31 = 1;
      }
      PoFxActivateComponent(v32, 0, v31);
      v9 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
    }
  }
  else if ( *(_QWORD *)(v10 + 5024) )
  {
    if ( (*(_BYTE *)(v10 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v10 + 5344), 1uLL);
      if ( (*(_BYTE *)(v10 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v10 + 5352), 1uLL);
      }
    }
    v35 = 5;
    if ( !*(_DWORD *)(v10 + 92) )
    {
      v35 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(v10 + 5024), 0, v35);
  }
  if ( *(_BYTE *)(v10 + 4434) )
  {
    v36 = RaidAdapterRaiseIrqlAndExecuteXrb(v10, v14);
  }
  else
  {
    v36 = RaidAdapterPostScatterGatherExecute(v10, v14);
  }
  v37 = v36;
  if ( v36 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v14 + 664), Executive, 0, 0, 0LL);
  }
  if ( v37 == 258 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v10 + 6248), 1u);
    v34 = -1073741643;
  }
  else
  {
    v34 = 0;
  }
  if ( (*(_BYTE *)(v14 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(v10, *(_DWORD *)(v14 + 748));
    *(_BYTE *)(v14 + 17) &= ~1u;
  }
  v7 = 0LL;
  if ( v6 )
  {
    v58 = *(_QWORD *)(v6 + 24);
    if ( (v9 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v6) )
    {
      PoFxIdleComponent(**(POHANDLE **)(v6 + 1872), 0, 0);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
    }
    if ( (unsigned __int8)v9 >= 2u && *(_QWORD *)(v58 + 5024) )
    {
      RaidAdapterPoFxIdleComponent(v58, 0, 0);
    }
    if ( (*(_BYTE *)(v14 + 17) & 2) == 0 )
    {
      v7 = 0LL;
      goto LABEL_61;
    }
    RaidUnitPoFxIdleComponentFromMiniport(v6, *(_DWORD *)(v14 + 748));
    *(_BYTE *)(v14 + 17) &= ~2u;
    goto LABEL_82;
  }
  v38 = *(POHANDLE **)(v10 + 5024);
  if ( v38 )
  {
    PoFxIdleComponent(*v38, 0, 0);
LABEL_82:
    v7 = 0LL;
  }
LABEL_61:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v73) = a2;
    LODWORD(Timeout) = 0;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      v10,
      Timeout,
      v73);
    v7 = 0LL;
  }
LABEL_63:
  if ( StorEtwLoggingEnabled && (v34 == -1073741643 || v34 == -1073741801) )
  {
    v61 = *(_QWORD *)(v10 + 16);
    v62 = *(const wchar_t **)(v10 + 5144);
    v81 = 0LL;
    v83 = *(_OWORD *)(v10 + 5128);
    v84 = 0LL;
    RaidDriverGetName(v61, (__int64)&v81);
    if ( byte_1401784B6 < (char)v7 )
    {
      if ( v6 )
      {
        v64 = *(_BYTE *)(v6 + 104);
        v65 = (__int128 *)(v6 + 2104);
        LOBYTE(v63) = *(_BYTE *)(v6 + 105);
        v66 = (const char *)(v6 + 168);
        v67 = *(_BYTE *)(v6 + 106);
        v68 = (const char *)(v6 + 177);
        v69 = (const char *)(v6 + 242);
        v70 = *(_DWORD *)(v6 + 504);
      }
      else
      {
        v66 = (const char *)&dword_14015881C;
        v64 = -1;
        v69 = (const char *)&dword_14015881C;
        v65 = &v84;
        v68 = (const char *)&dword_14015881C;
        v67 = -1;
        LOBYTE(v63) = -1;
        LOBYTE(v70) = 0;
      }
      v71 = (const wchar_t *)&unk_1401572D4;
      if ( v62 )
      {
        v71 = v62;
      }
      McTemplateK0qjzzuuujsssqpquqqq_EtwWriteTransfer(
        (__int64)v71,
        (__int64)v66,
        v63,
        *(_DWORD *)(v10 + 56),
        (__int64)&v83,
        *((const wchar_t **)&v81 + 1),
        v71,
        v64,
        v63,
        v67,
        (__int64)v65,
        v66,
        v68,
        v69,
        v70,
        (char)v13,
        a2,
        v74,
        v75,
        *(_DWORD *)(v10 + 6248),
        v34);
      v7 = 0LL;
    }
  }
  if ( BaseAddress )
  {
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 112) != v7 )
      {
        v42 = *(_QWORD *)(v14 + 168);
        if ( *(_BYTE *)(v42 + 2) == 40 )
        {
          v43 = *(_DWORD *)(v42 + 24) >> 6;
        }
        else
        {
          LOBYTE(v43) = *(_BYTE *)(v42 + 12) >> 6;
        }
        v44 = (v43 & 1) == 0;
        if ( RaidVerifierEnabled != (_DWORD)v7 )
        {
          RaidFreeRemappedScatterGatherListMdl(v14);
        }
        v45 = KfRaiseIrql(2u);
        if ( *(_QWORD *)(v14 + 216) != -896LL )
        {
          v47 = *(_QWORD *)(*(_QWORD *)(v14 + 216) + 896LL);
          if ( v47 )
          {
            v48 = *(_QWORD *)(v47 + 8);
            if ( v48 )
            {
              v49 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v48 + 96);
              if ( v49 )
              {
                LOBYTE(v46) = v44;
                v49(v47, *(_QWORD *)(v14 + 112), v46);
              }
            }
          }
        }
        v50 = *(_QWORD *)(v14 + 152);
        *(_QWORD *)(v14 + 112) = 0LL;
        *(_QWORD *)(v14 + 144) = 0LL;
        if ( v50 )
        {
          if ( *(_QWORD *)(v14 + 216) != -896LL )
          {
            v51 = *(_QWORD *)(*(_QWORD *)(v14 + 216) + 896LL);
            if ( v51 )
            {
              v52 = *(_QWORD *)(v51 + 8);
              if ( v52 )
              {
                v53 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v52 + 96);
                if ( v53 )
                {
                  v53(v51, v50, 0LL);
                }
              }
            }
          }
          *(_QWORD *)(v14 + 152) = 0LL;
        }
        KeLowerIrql(v45);
      }
      v39 = *(_QWORD *)(v14 + 104);
      if ( v39 && (*(_BYTE *)(v14 + 16) & 1) != 0 )
      {
        if ( (*(_BYTE *)(v39 + 10) & 2) != 0 )
        {
          MmUnlockPages((PMDL)v39);
        }
        IoFreeMdl(*(PMDL *)(v14 + 104));
        *(_BYTE *)(v14 + 16) &= ~1u;
        *(_QWORD *)(v14 + 104) = 0LL;
      }
      v40 = *(_MDL **)(v14 + 136);
      if ( v40 )
      {
        MmUnlockPages(v40);
        IoFreeMdl(*(PMDL *)(v14 + 136));
        *(_QWORD *)(v14 + 136) = 0LL;
      }
    }
    if ( IsDmarEnabled(v10) )
    {
      LOBYTE(Timeout) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD))(*(_QWORD *)(*(_QWORD *)(v10 + 896) + 8LL) + 24LL))(
        *(_QWORD *)(v10 + 896),
        *((unsigned int *)BaseAddress + 4),
        *((_QWORD *)BaseAddress + 3),
        BaseAddress,
        (_DWORD)Timeout);
    }
    else
    {
      MmFreeContiguousMemory(BaseAddress);
    }
    v7 = 0LL;
  }
  if ( v13 )
  {
    if ( *i == 1 )
    {
      v59 = v80;
      if ( !v80 )
      {
        v59 = v13;
      }
      *((_QWORD *)v59 + 10) = v7;
      *((_QWORD *)v59 + 13) = v7;
    }
    else
    {
      *((_QWORD *)v13 + 6) = v7;
      *((_QWORD *)v13 + 7) = v7;
    }
    ExFreePoolWithTag(v13, 'rSaR');
  }
  return v34;
}
