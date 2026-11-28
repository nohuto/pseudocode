/*
 * XREFs of PciBus_Start @ 0x140074D10
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x14000BA7C (PciBus_ArmForWake.c)
 *     WPP_RECORDER_SF_qd @ 0x14001E46C (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciBridgeStart @ 0x140072654 (PciBridgeStart.c)
 *     Usb4RegisterDriverCallback @ 0x140075A40 (Usb4RegisterDriverCallback.c)
 *     BusPowerRegisterPep @ 0x140075B64 (BusPowerRegisterPep.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x140080300 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     ExpressBridgeCalculateLtrValues @ 0x140086F48 (ExpressBridgeCalculateLtrValues.c)
 *     PciThermalUnregisterDeviceInterface @ 0x14008A37C (PciThermalUnregisterDeviceInterface.c)
 *     PciCancelStateTransition @ 0x140092BF4 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 *     PciProgramIoArbiter @ 0x140094300 (PciProgramIoArbiter.c)
 *     PciInitializeArbiters @ 0x1400944D4 (PciInitializeArbiters.c)
 *     PciProgramMemoryArbiter @ 0x140094EE4 (PciProgramMemoryArbiter.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1400981B4 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciThermalRegisterDeviceInterface @ 0x1400A8BD8 (PciThermalRegisterDeviceInterface.c)
 *     PciRootSetCustomProperties @ 0x1400A8F5C (PciRootSetCustomProperties.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r13
  __int64 result; // rax
  __int64 v7; // r15
  __int64 v8; // rbx
  int v9; // ebp
  __int64 v10; // r12
  __int64 *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v14; // rdi
  __int64 v15; // r14
  void (__fastcall *v16)(_QWORD, __int64, __int64); // rax
  int v17; // ecx
  unsigned int i; // ecx
  __int64 v19; // rax
  unsigned int v20; // r8d
  _WORD *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v29; // rbx
  ULONGLONG v30; // rcx
  ULONGLONG v31; // rax
  unsigned __int16 Flags; // ax
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbx
  _QWORD v36[9]; // [rsp+40h] [rbp-48h] BYREF
  ULONGLONG Start; // [rsp+A8h] [rbp+20h] BYREF

  v36[0] = 0LL;
  Start = 0LL;
  v5 = 0;
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result < 0 )
    return result;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD *)(a2 + 16);
  if ( (*(_BYTE *)(a3 + 1112) & 0x40) == 0 )
  {
    v9 = BusPowerRegisterPep(a3);
    if ( v9 < 0 )
      goto LABEL_82;
  }
  v10 = *(_DWORD *)(a3 + 1112) & 0x40;
  _InterlockedOr64((volatile signed __int64 *)(a3 + 1112), 0x40uLL);
  v11 = *(__int64 **)(a3 + 176);
  if ( v11 )
  {
    v9 = PciBridgeStart(v11, v7, v8);
    if ( v9 >= 0 )
    {
      v12 = 6;
      v13 = *(_QWORD *)(a3 + 176);
      v14 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v13 + 776);
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v15 = *(_QWORD *)(v13 + 1008);
        if ( v15 )
        {
          if ( v13 && (*(_DWORD *)v15 == 4 || *(_DWORD *)v15 == 6) && *(_QWORD *)(v15 + 2576) )
            PciBus_ArmForWake(a3);
          if ( !v10 )
          {
            v16 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v15 + 40);
            if ( v16 )
            {
              v16(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 1040LL), v15 + 2248, v15 + 2252);
              ExpressBridgeCalculateLtrValues(v15, *(unsigned int *)(v15 + 2248));
            }
          }
          if ( *(_DWORD *)v15 == 4 || *(_DWORD *)v15 == 6 )
          {
            v17 = PciThermalRegisterDeviceInterface(*(_QWORD *)(a3 + 176));
            if ( v17 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
              {
                WPP_RECORDER_SF_qd(
                  *(_QWORD *)(a3 + 1248),
                  3u,
                  6u,
                  0xAu,
                  (__int64)&WPP_af46792e0f393f3522a9b5103127d9ab_Traceguids,
                  a3,
                  v17);
              }
            }
            else
            {
              v5 = 1;
            }
          }
        }
      }
      goto LABEL_47;
    }
    goto LABEL_82;
  }
  for ( i = 0; i < 2; ++i )
  {
    while ( !i )
    {
      if ( v7 )
      {
        v19 = v7 + 4;
        goto LABEL_30;
      }
      i = 1;
    }
    if ( !v8 )
      break;
    v19 = v8 + 4;
LABEL_30:
    if ( !v19 )
      break;
    v20 = *(_DWORD *)(v19 + 12);
    if ( v20 )
    {
      v21 = (_WORD *)(v19 + 18);
      v22 = v20;
      do
      {
        if ( *((_BYTE *)v21 - 2) == 3 )
          *v21 &= ~0x100u;
        v21 += 10;
        --v22;
      }
      while ( v22 );
    }
  }
  v9 = PciRootSetCustomProperties(*(_QWORD *)(a3 + 168));
  if ( v9 < 0 )
    goto LABEL_82;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  if ( !**(_QWORD **)&PciSegmentList && !*(_WORD *)(*(_QWORD *)&PciSegmentList + 8LL) )
  {
    v23 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    if ( *(_QWORD *)(v23 + 16) == *(_QWORD *)(v23 + 24) && !*(_BYTE *)(a3 + 324) && !*(_BYTE *)(a3 + 328) )
    {
      RtlAreBitsClear((PRTL_BITMAP)(v23 + 40), 1u, 0xFFu);
      v24 = *(_QWORD *)(a3 + 168);
      *(_DWORD *)(a3 + 328) = 255;
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v24 + 8) + 40LL), 1u, 0xFFu);
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    v14 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v7 + 20);
    v12 = *(_DWORD *)(v7 + 16);
  }
  else
  {
    v14 = 0LL;
    v12 = 0;
  }
LABEL_47:
  if ( (*(_BYTE *)(a3 + 1112) & 4) == 0 )
  {
    v9 = PciInitializeArbiters(a3);
    if ( v9 < 0 )
      goto LABEL_82;
  }
  if ( !v14 )
  {
LABEL_79:
    if ( !*(_WORD *)(a3 + 1656) || *(_QWORD *)(a3 + 1744) )
    {
      v33 = *(_DWORD *)(a3 + 1592);
      v9 = 0;
      if ( (v33 & 1) != 0 && (v33 & 2) == 0 )
      {
        v34 = *(_QWORD *)(a3 + 1064);
        if ( v34 )
        {
          PciFpbArbMem_TraceDumpCurrentDecoding(v34, "PciBus_Start", a3 + 1400);
          v35 = *(_QWORD *)(a3 + 1408);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v35 + 168), Executive, 0, 0, 0LL);
          PciFpbArbMem_ValidateDecodingUpstream(*(_QWORD *)(a3 + 1064), a3 + 1400);
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 1408) + 168LL), 0, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      v9 = Usb4RegisterDriverCallback((PVOID)a3);
      if ( v9 < 0 )
        goto LABEL_82;
    }
    PciCommitStateTransition(a3, 1LL);
    *(_QWORD *)(a3 + 984) = KeQueryInterruptTimePrecise(v36);
    return (unsigned int)v9;
  }
  v25 = *(_QWORD *)(a3 + 1064);
  if ( !v25 )
    goto LABEL_56;
  v26 = *(_DWORD **)(v25 + 312);
  if ( *v26 != 2 )
  {
    if ( *v26 == 1 )
      RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v25 + 40));
    v9 = PciProgramMemoryArbiter(a3, *(_QWORD *)(a3 + 1064), v14, v12, *(_QWORD *)(*(_QWORD *)(a3 + 1064) + 40LL));
    if ( v9 < 0 )
      goto LABEL_82;
  }
  *v26 = 1;
LABEL_56:
  v27 = *(_QWORD *)(a3 + 1072);
  if ( !v27 )
  {
LABEL_62:
    v29 = &v14[v12];
    while ( 1 )
    {
      if ( v14 >= v29 )
        goto LABEL_79;
      if ( v14->Type == 7 || v14->Type == 3 )
      {
        v30 = RtlCmDecodeMemIoResource(v14, &Start);
        if ( *(_QWORD *)(a3 + 176) )
        {
          Flags = v14->Flags;
          if ( (Flags & 0x40) == 0 )
            goto LABEL_77;
          if ( (Flags & 4) != 0 )
          {
            v31 = Start;
LABEL_74:
            *(_QWORD *)(a3 + 1096) = v31;
            *(_QWORD *)(a3 + 1104) = v30;
            goto LABEL_77;
          }
          LODWORD(v31) = Start;
        }
        else
        {
          v31 = Start;
          if ( Start > 0xFFFFFFFF )
          {
            if ( *(_QWORD *)(a3 + 1104) >= v30 )
              goto LABEL_77;
            goto LABEL_74;
          }
          if ( *(_DWORD *)(a3 + 1092) >= (unsigned int)v30 )
            goto LABEL_77;
        }
        *(_DWORD *)(a3 + 1092) = v30;
        *(_DWORD *)(a3 + 1088) = v31;
      }
LABEL_77:
      ++v14;
    }
  }
  v28 = *(_QWORD *)(v27 + 312);
  if ( v28 == 2 )
    goto LABEL_61;
  if ( v28 == 1 )
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v27 + 40));
  v9 = PciProgramIoArbiter(
         a3,
         *(_QWORD *)(a3 + 1072),
         (int)v14,
         v12,
         *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 1072) + 40LL));
  if ( v9 >= 0 )
  {
LABEL_61:
    *(_QWORD *)(*(_QWORD *)(a3 + 1072) + 312LL) = 1LL;
    goto LABEL_62;
  }
LABEL_82:
  PciCancelStateTransition(a3, 1LL, (unsigned int)v9);
  if ( v5 )
    PciThermalUnregisterDeviceInterface(*(_QWORD *)(a3 + 176));
  return (unsigned int)v9;
}
