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

__int64 __fastcall RaidPnPPassToMiniPort(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rsi
  __int64 v6; // r11
  _BYTE *v7; // rbp
  char v8; // bl
  __int64 v9; // r14
  int v10; // ecx
  __int64 v11; // rax
  unsigned int *v12; // r15
  __int64 v13; // rdi
  char *ContiguousIoResources; // r8
  unsigned int v15; // r13d
  unsigned int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rdx
  void *v19; // r13
  unsigned int *Pool2; // rax
  char *v21; // rdx
  __int64 v22; // rax
  char *v23; // rcx
  int v24; // eax
  bool v25; // zf
  __int64 v26; // rax
  char v27; // cl
  __int64 v28; // rbp
  __int64 v29; // rcx
  ULONG v30; // r8d
  POHANDLE v31; // rcx
  unsigned int v32; // ecx
  unsigned int v33; // ebp
  ULONG v34; // r8d
  int v35; // eax
  int v36; // ebp
  POHANDLE *v37; // rcx
  __int64 v38; // rcx
  _MDL *v39; // rcx
  __int64 v41; // rax
  int v42; // ebx
  bool v43; // bl
  KIRQL v44; // si
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rdx
  void (__fastcall *v48)(__int64, _QWORD, __int64); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  void (__fastcall *v52)(__int64, __int64, _QWORD); // rax
  unsigned int *v53; // rax
  __int64 v54; // rax
  char v55; // al
  __int64 v56; // rbp
  __int64 v57; // r12
  unsigned int *v58; // rax
  __int64 v59; // r8
  __int64 v60; // rcx
  const wchar_t *v61; // r12
  __int64 v62; // r8
  char v63; // r13
  __int128 *v64; // r10
  const char *v65; // rdx
  char v66; // r9
  const char *v67; // r11
  const char *v68; // rbx
  int v69; // esi
  const wchar_t *v70; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-128h]
  __int64 v72; // [rsp+28h] [rbp-120h]
  int v73; // [rsp+88h] [rbp-C0h]
  int v74; // [rsp+90h] [rbp-B8h]
  char *i; // [rsp+B8h] [rbp-90h]
  char *BaseAddress; // [rsp+C0h] [rbp-88h]
  unsigned int v78; // [rsp+C8h] [rbp-80h]
  unsigned int *v79; // [rsp+D0h] [rbp-78h]
  __int128 v80; // [rsp+D8h] [rbp-70h] BYREF
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v82; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v83; // [rsp+100h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  *(_QWORD *)&v80 = a1;
  v7 = 0LL;
  *(_QWORD *)&v82 = a4;
  v8 = 0;
  v79 = 0LL;
  if ( *(_DWORD *)v5 == 1431193940 )
  {
    v9 = *(_QWORD *)(v5 + 24);
  }
  else
  {
    v9 = v5;
  }
  if ( *(_DWORD *)v5 != 1431193940 )
  {
    v5 = 0LL;
  }
  if ( !*(_QWORD *)(v9 + 608) || !*(_QWORD *)(v9 + 616) )
  {
    return 0LL;
  }
  Interval.QuadPart = -1000LL;
  v10 = *(_DWORD *)v9;
  v11 = 316LL;
  BaseAddress = 0LL;
  v78 = 0;
  if ( *(_DWORD *)v9 != 1314275652 )
  {
    v11 = 524LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  ContiguousIoResources = 0LL;
  v15 = 0;
  v16 = (*(_DWORD *)(v11 + v9) + 7) & 0xFFFFFFF8;
  if ( v10 == 1314275652 )
  {
    v17 = v9 + 274;
  }
  else
  {
    v17 = v9 + 482;
    if ( v10 != 1094997074 )
    {
      v17 = 98LL;
    }
  }
  for ( i = (char *)v17; ; v17 = (__int64)i )
  {
    v18 = 88LL;
    if ( v12 )
    {
      goto LABEL_17;
    }
    v19 = *(void **)(v9 + 8);
    if ( *(_BYTE *)v17 != 1 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
      v6 = 0LL;
      v12 = Pool2;
      if ( Pool2 || !v19 )
      {
        goto LABEL_16;
      }
      v59 = 88LL;
LABEL_161:
      RaidLogAllocationFailure(v19, 64LL, v59, 1918067026, 0x80000000);
      v6 = 0LL;
      goto LABEL_16;
    }
    v53 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'rSaR');
    v6 = 0LL;
    v12 = v53;
    if ( !v53 )
    {
      if ( !v19 )
      {
        goto LABEL_16;
      }
      v59 = 168LL;
      goto LABEL_161;
    }
    *((_BYTE *)v53 + 2) = 40;
    *(_WORD *)v53 = 8;
    v53[2] = 1397899864;
    v53[3] = 1;
    v53[4] = 168;
    v53[5] = 37;
    v18 = 2LL;
    *((_WORD *)v53 + 18) = 2;
    v53[13] = 128;
    v53[14] = 1;
    *((_WORD *)v53 + 64) = 1;
    v53[33] = 4;
    v53[30] = 144;
LABEL_16:
    v15 = v78;
    ContiguousIoResources = BaseAddress;
LABEL_17:
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = StorAllocateContiguousIoResources(v16 + 1200, v18, (PHYSICAL_ADDRESS *)v9);
      BaseAddress = ContiguousIoResources;
      v6 = 0LL;
    }
    if ( v12 && ContiguousIoResources )
    {
      break;
    }
    v32 = v15++;
    v78 = v15;
    if ( v32 >= 3 )
    {
      v33 = -1073741801;
      goto LABEL_63;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ContiguousIoResources = BaseAddress;
    v6 = 0LL;
  }
  v13 = (__int64)(ContiguousIoResources + 48);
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
  *((_QWORD *)ContiguousIoResources + 27) = v12;
  *((_QWORD *)ContiguousIoResources + 28) = *((_QWORD *)v12 + 6);
  if ( *i == 1 )
  {
    v56 = v12[13];
    *((_QWORD *)v12 + 8) = v82;
    v7 = (char *)v12 + v56;
    v12[15] = a5;
    v12[5] = 37;
    v21 = (char *)v12 + v12[30];
    *((_QWORD *)v12 + 12) = v13;
    v12[6] = 256;
    v12[10] = 10;
    v79 = v12;
    *(_DWORD *)v21 = 98;
    *((_DWORD *)v21 + 1) = 16;
    *((_DWORD *)v21 + 3) = a2;
    v21[8] = 0;
    v22 = *((_QWORD *)v12 + 8);
  }
  else
  {
    *((_QWORD *)v12 + 3) = v82;
    v21 = 0LL;
    v12[4] = a5;
    v12[2] = a2;
    v22 = v82;
    *((_QWORD *)v12 + 6) = v13;
    *((_BYTE *)v12 + 2) = 37;
    *(_WORD *)v12 = 88;
    *((_BYTE *)v12 + 4) = 0;
    v12[3] = 256;
    v12[5] = 10;
  }
  *((_QWORD *)ContiguousIoResources + 29) = v22;
  v23 = ContiguousIoResources + 1200;
  v24 = *(_DWORD *)v9;
  if ( *((_BYTE *)v12 + 2) == 40 )
  {
    v25 = v24 == 1314275652;
    v26 = 316LL;
    if ( !v25 )
    {
      v26 = 524LL;
    }
    if ( ((*(_DWORD *)(v26 + v9) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v12 + 13) = v23;
    }
  }
  else
  {
    v25 = v24 == 1314275652;
    v54 = 316LL;
    if ( !v25 )
    {
      v54 = 524LL;
    }
    if ( ((*(_DWORD *)(v54 + v9) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v12 + 7) = v23;
    }
  }
  v27 = *i;
  if ( **(_DWORD **)(v80 + 64) == 1431193940 )
  {
    v55 = *(_BYTE *)(v5 + 104);
    if ( v27 == 1 )
    {
      v7[8] = v55;
      v7[9] = *(_BYTE *)(v5 + 105);
      v7[10] = *(_BYTE *)(v5 + 106);
    }
    else
    {
      *((_BYTE *)v12 + 5) = v55;
      *((_BYTE *)v12 + 6) = *(_BYTE *)(v5 + 105);
      *((_BYTE *)v12 + 7) = *(_BYTE *)(v5 + 106);
    }
  }
  else if ( v27 == 1 )
  {
    *((_DWORD *)v21 + 4) = 1;
    *((_WORD *)v7 + 4) = 0;
    v7[10] = 0;
  }
  else
  {
    v12[16] = 1;
    *(_WORD *)((char *)v12 + 5) = 0;
    *((_BYTE *)v12 + 7) = 0;
  }
  KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 712), NotificationEvent, 0);
  *(_QWORD *)(v13 + 656) = RaidXrbSignalCompletion;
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
          v13,
          v79,
          *((_QWORD *)v79 + 13));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v72) = (unsigned __int8)v7[10];
        LODWORD(Timeout) = (unsigned __int8)v7[9];
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x38u,
          (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
          (unsigned __int8)v7[8],
          Timeout,
          v72);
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
        v13,
        v12,
        *((_QWORD *)v12 + 7));
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v72) = *((unsigned __int8 *)v12 + 7);
      LODWORD(Timeout) = *((unsigned __int8 *)v12 + 6);
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x3Au,
        (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
        *((unsigned __int8 *)v12 + 5),
        Timeout,
        v72);
    }
  }
  if ( v5 )
  {
    v28 = *(_QWORD *)(v5 + 24);
    if ( *(_QWORD *)(v28 + 5024) )
    {
      RaidAdapterPoFxActivateComponent(*(_QWORD *)(v5 + 24), 0, 1u);
      v8 = 2;
    }
    if ( RaidUnitCheckAndAcquirePoFx(v5) )
    {
      if ( (*(_BYTE *)(v28 + 108) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v5 + 2168), 1uLL);
        if ( (*(_BYTE *)(v28 + 108) & 2) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v5 + 2176), 1uLL);
        }
      }
      v29 = *(_QWORD *)(v5 + 1872);
      if ( (*(_DWORD *)(v29 + 148) & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v29 + 144), 1u);
        v29 = *(_QWORD *)(v5 + 1872);
      }
      v30 = 5;
      v31 = *(POHANDLE *)v29;
      if ( !*(_DWORD *)(v5 + 1036) )
      {
        v30 = 1;
      }
      PoFxActivateComponent(v31, 0, v30);
      v8 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 1864));
    }
  }
  else if ( *(_QWORD *)(v9 + 5024) )
  {
    if ( (*(_BYTE *)(v9 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 5344), 1uLL);
      if ( (*(_BYTE *)(v9 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 5352), 1uLL);
      }
    }
    v34 = 5;
    if ( !*(_DWORD *)(v9 + 92) )
    {
      v34 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(v9 + 5024), 0, v34);
  }
  if ( *(_BYTE *)(v9 + 4434) )
  {
    v35 = RaidAdapterRaiseIrqlAndExecuteXrb(v9, v13);
  }
  else
  {
    v35 = RaidAdapterPostScatterGatherExecute(v9, v13);
  }
  v36 = v35;
  if ( v35 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v13 + 664), Executive, 0, 0, 0LL);
  }
  if ( v36 == 258 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9 + 6248), 1u);
    v33 = -1073741643;
  }
  else
  {
    v33 = 0;
  }
  if ( (*(_BYTE *)(v13 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(v9, *(_DWORD *)(v13 + 748));
    *(_BYTE *)(v13 + 17) &= ~1u;
  }
  v6 = 0LL;
  if ( v5 )
  {
    v57 = *(_QWORD *)(v5 + 24);
    if ( (v8 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v5) )
    {
      PoFxIdleComponent(**(POHANDLE **)(v5 + 1872), 0, 0);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 1864));
    }
    if ( (unsigned __int8)v8 >= 2u && *(_QWORD *)(v57 + 5024) )
    {
      RaidAdapterPoFxIdleComponent(v57, 0, 0);
    }
    if ( (*(_BYTE *)(v13 + 17) & 2) == 0 )
    {
      v6 = 0LL;
      goto LABEL_61;
    }
    RaidUnitPoFxIdleComponentFromMiniport(v5, *(_DWORD *)(v13 + 748));
    *(_BYTE *)(v13 + 17) &= ~2u;
    goto LABEL_82;
  }
  v37 = *(POHANDLE **)(v9 + 5024);
  if ( v37 )
  {
    PoFxIdleComponent(*v37, 0, 0);
LABEL_82:
    v6 = 0LL;
  }
LABEL_61:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v72) = a2;
    LODWORD(Timeout) = 0;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      v9,
      Timeout,
      v72);
    v6 = 0LL;
  }
LABEL_63:
  if ( StorEtwLoggingEnabled && (v33 == -1073741643 || v33 == -1073741801) )
  {
    v60 = *(_QWORD *)(v9 + 16);
    v61 = *(const wchar_t **)(v9 + 5144);
    v80 = 0LL;
    v82 = *(_OWORD *)(v9 + 5128);
    v83 = 0LL;
    RaidDriverGetName(v60, (__int64)&v80);
    if ( byte_1401784B6 < (char)v6 )
    {
      if ( v5 )
      {
        v63 = *(_BYTE *)(v5 + 104);
        v64 = (__int128 *)(v5 + 2104);
        LOBYTE(v62) = *(_BYTE *)(v5 + 105);
        v65 = (const char *)(v5 + 168);
        v66 = *(_BYTE *)(v5 + 106);
        v67 = (const char *)(v5 + 177);
        v68 = (const char *)(v5 + 242);
        v69 = *(_DWORD *)(v5 + 504);
      }
      else
      {
        v65 = (const char *)&dword_14015881C;
        v63 = -1;
        v68 = (const char *)&dword_14015881C;
        v64 = &v83;
        v67 = (const char *)&dword_14015881C;
        v66 = -1;
        LOBYTE(v62) = -1;
        LOBYTE(v69) = 0;
      }
      v70 = (const wchar_t *)&unk_1401572D4;
      if ( v61 )
      {
        v70 = v61;
      }
      McTemplateK0qjzzuuujsssqpquqqq_EtwWriteTransfer(
        (__int64)v70,
        (__int64)v65,
        v62,
        *(_DWORD *)(v9 + 56),
        (__int64)&v82,
        *((const wchar_t **)&v80 + 1),
        v70,
        v63,
        v62,
        v66,
        (__int64)v64,
        v65,
        v67,
        v68,
        v69,
        (char)v12,
        a2,
        v73,
        v74,
        *(_DWORD *)(v9 + 6248),
        v33);
      v6 = 0LL;
    }
  }
  if ( BaseAddress )
  {
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 112) != v6 )
      {
        v41 = *(_QWORD *)(v13 + 168);
        if ( *(_BYTE *)(v41 + 2) == 40 )
        {
          v42 = *(_DWORD *)(v41 + 24) >> 6;
        }
        else
        {
          LOBYTE(v42) = *(_BYTE *)(v41 + 12) >> 6;
        }
        v43 = (v42 & 1) == 0;
        if ( RaidVerifierEnabled != (_DWORD)v6 )
        {
          RaidFreeRemappedScatterGatherListMdl(v13);
        }
        v44 = KfRaiseIrql(2u);
        if ( *(_QWORD *)(v13 + 216) != -896LL )
        {
          v46 = *(_QWORD *)(*(_QWORD *)(v13 + 216) + 896LL);
          if ( v46 )
          {
            v47 = *(_QWORD *)(v46 + 8);
            if ( v47 )
            {
              v48 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v47 + 96);
              if ( v48 )
              {
                LOBYTE(v45) = v43;
                v48(v46, *(_QWORD *)(v13 + 112), v45);
              }
            }
          }
        }
        v49 = *(_QWORD *)(v13 + 152);
        *(_QWORD *)(v13 + 112) = 0LL;
        *(_QWORD *)(v13 + 144) = 0LL;
        if ( v49 )
        {
          if ( *(_QWORD *)(v13 + 216) != -896LL )
          {
            v50 = *(_QWORD *)(*(_QWORD *)(v13 + 216) + 896LL);
            if ( v50 )
            {
              v51 = *(_QWORD *)(v50 + 8);
              if ( v51 )
              {
                v52 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v51 + 96);
                if ( v52 )
                {
                  v52(v50, v49, 0LL);
                }
              }
            }
          }
          *(_QWORD *)(v13 + 152) = 0LL;
        }
        KeLowerIrql(v44);
      }
      v38 = *(_QWORD *)(v13 + 104);
      if ( v38 && (*(_BYTE *)(v13 + 16) & 1) != 0 )
      {
        if ( (*(_BYTE *)(v38 + 10) & 2) != 0 )
        {
          MmUnlockPages((PMDL)v38);
        }
        IoFreeMdl(*(PMDL *)(v13 + 104));
        *(_BYTE *)(v13 + 16) &= ~1u;
        *(_QWORD *)(v13 + 104) = 0LL;
      }
      v39 = *(_MDL **)(v13 + 136);
      if ( v39 )
      {
        MmUnlockPages(v39);
        IoFreeMdl(*(PMDL *)(v13 + 136));
        *(_QWORD *)(v13 + 136) = 0LL;
      }
    }
    if ( IsDmarEnabled(v9) )
    {
      LOBYTE(Timeout) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD))(*(_QWORD *)(*(_QWORD *)(v9 + 896) + 8LL) + 24LL))(
        *(_QWORD *)(v9 + 896),
        *((unsigned int *)BaseAddress + 4),
        *((_QWORD *)BaseAddress + 3),
        BaseAddress,
        (_DWORD)Timeout);
    }
    else
    {
      MmFreeContiguousMemory(BaseAddress);
    }
    v6 = 0LL;
  }
  if ( v12 )
  {
    if ( *i == 1 )
    {
      v58 = v79;
      if ( !v79 )
      {
        v58 = v12;
      }
      *((_QWORD *)v58 + 10) = v6;
      *((_QWORD *)v58 + 13) = v6;
    }
    else
    {
      *((_QWORD *)v12 + 6) = v6;
      *((_QWORD *)v12 + 7) = v6;
    }
    ExFreePoolWithTag(v12, 'rSaR');
  }
  return v33;
}
