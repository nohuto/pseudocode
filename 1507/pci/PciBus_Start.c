/*
 * XREFs of PciBus_Start @ 0x1C002C010
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0001020 (PciBus_ArmForWake.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002580 (WPP_RECORDER_SF_qL.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciRootFilterStartResources @ 0x1C002B000 (PciRootFilterStartResources.c)
 *     PciRootSetCustomProperties @ 0x1C002B068 (PciRootSetCustomProperties.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C002B4C0 (ArbAddInaccessibleAllocationRange.c)
 *     PciBridgeStart @ 0x1C002BAE4 (PciBridgeStart.c)
 *     BusPowerRegisterPep @ 0x1C002BEA0 (BusPowerRegisterPep.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C002C370 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C002C5E8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C002C7F0 (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C002C950 (PciRangeListFromResourceList.c)
 *     PciInitializeArbiters @ 0x1C002CEC4 (PciInitializeArbiters.c)
 *     PciCancelStateTransition @ 0x1C002DB88 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // rbp
  __int64 v8; // rsi
  bool v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdi
  void (__fastcall *v17)(_QWORD, __int64, __int64); // rax
  _DWORD *v18; // r14
  __int64 v19; // rcx
  _DWORD *v20; // r14
  __int64 v21; // rbp
  struct _RTL_RANGE_LIST *v22; // r12
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 Default; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  bool v28; // zf
  int v29; // r10d
  int v30; // r10d
  int v31; // r8d
  __int64 v32; // rcx
  unsigned int v33; // r8d
  __int64 v34; // r9
  int v35; // ecx
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax

  result = PciBeginStateTransition(a3, 1LL);
  started = result;
  if ( (int)result < 0 )
    return result;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 608) & 0x40) == 0 )
    started = BusPowerRegisterPep(a3);
  if ( started < 0 )
    goto LABEL_68;
  v9 = (*(_DWORD *)(a3 + 608) & 0x40) == 0;
  _InterlockedOr((volatile signed __int32 *)(a3 + 608), 0x40u);
  v10 = *(_QWORD *)(a3 + 96);
  if ( v10 )
  {
    started = PciBridgeStart(v10, v7, v8);
    if ( started < 0 )
      goto LABEL_68;
    v13 = 6;
    v14 = *(_QWORD *)(a3 + 96);
    v15 = v14 + 520;
    if ( !*(_DWORD *)(a3 + 4) )
    {
      v16 = *(_QWORD *)(v14 + 672);
      if ( v16 )
      {
        if ( v14 && ((*(_DWORD *)v16 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v16 + 1296) )
          PciBus_ArmForWake(a3);
        if ( v9 )
        {
          v17 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v16 + 40);
          if ( v17 )
          {
            v18 = (_DWORD *)(v16 + 1076);
            v17(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 696LL), v16 + 1076, v16 + 1080);
            v12 = *(unsigned int *)(v16 + 1076);
            if ( *(_DWORD *)v16 == 5 )
            {
              if ( (_DWORD)v12 )
              {
                v27 = ((unsigned __int64)(v12 & 0x3FF) << (5 * (((unsigned int)v12 >> 10) & 7))) + 1024;
                v28 = !_BitScanReverse((unsigned int *)&v29, HIDWORD(v27));
                if ( v28 )
                  _BitScanReverse((unsigned int *)&v30, v27);
                else
                  v30 = v29 + 32;
                v31 = v12 & 0xFFFFE3FF;
                if ( v30 >= 10 )
                {
                  v11 = (v30 - 5) / 5u;
                  v32 = v11;
                  do
                  {
                    v27 >>= 5;
                    v31 ^= ((unsigned __int16)v31 ^ (unsigned __int16)((v31 & 0xFC00) + 1024)) & 0x1C00;
                    --v32;
                  }
                  while ( v32 );
                }
                v33 = ((unsigned __int16)v31 ^ (unsigned __int16)v27) & 0x3FF ^ v31;
                v34 = ((unsigned __int64)(HIWORD(v33) & 0x3FF) << (5 * ((v33 >> 26) & 7))) + 1024;
                v28 = !_BitScanReverse((unsigned int *)&v35, HIDWORD(v34));
                if ( v28 )
                  _BitScanReverse((unsigned int *)&v36, v34);
                else
                  v36 = v35 + 32;
                v12 = v33 & 0xE3FFFFFF;
                if ( v36 >= 10 )
                {
                  v11 = (v36 - 5) / 5u;
                  v37 = v11;
                  do
                  {
                    v34 >>= 5;
                    v12 = ((unsigned int)v12 ^ ((v12 & 0xFC000000) + 0x4000000)) & 0x1C000000 ^ (unsigned int)v12;
                    --v37;
                  }
                  while ( v37 );
                }
                *v18 = v12 ^ (v12 ^ ((_DWORD)v34 << 16)) & 0x3FF0000;
              }
              else
              {
                *v18 = 0;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    started = PciRootFilterStartResources(0LL, v7, v8);
    if ( started < 0 )
      goto LABEL_68;
    started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 88));
    if ( started < 0 )
      goto LABEL_68;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
    if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
    {
      v26 = *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL);
      if ( *(_QWORD *)(v26 + 16) == *(_QWORD *)(v26 + 24)
        && !(unsigned __int8)*(_DWORD *)(a3 + 244)
        && !(unsigned __int8)*(_DWORD *)(a3 + 248) )
      {
        RtlAreBitsClear((PRTL_BITMAP)(v26 + 40), 1u, 0xFFu);
        v38 = *(_QWORD *)(a3 + 88);
        *(_DWORD *)(a3 + 248) = 255;
        RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v38 + 8) + 40LL), 1u, 0xFFu);
      }
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    if ( v7 )
    {
      v13 = *(_DWORD *)(v7 + 16);
      v15 = v7 + 20;
    }
    else
    {
      v15 = 0LL;
      v13 = 0;
    }
  }
  if ( (*(_DWORD *)(a3 + 608) & 4) == 0 )
  {
    started = PciInitializeArbiters(a3, v11, v12);
    if ( started < 0 )
      goto LABEL_68;
  }
  if ( v15 )
  {
    v19 = *(_QWORD *)(a3 + 584);
    if ( v19 )
    {
      v20 = *(_DWORD **)(v19 + 304);
      if ( *v20 != 2 )
      {
        if ( *v20 == 1 )
          RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v19 + 40));
        v21 = *(_QWORD *)(a3 + 584);
        v22 = *(struct _RTL_RANGE_LIST **)(v21 + 40);
        started = PciRangeListFromResourceList(v19, v21, v15, v13, v22);
        if ( started >= 0 )
        {
          if ( *(_QWORD *)(a3 + 96) || (started = ArbAddInaccessibleAllocationRange(v21, v22), started >= 0) )
          {
            started = ArbAddMmConfigRangeAsBootReserved(v21, v22);
            if ( started >= 0 )
              started = PciInitializeMemoryOrderingLists(v21, v15, v13);
          }
        }
        if ( started < 0 )
          goto LABEL_68;
      }
      *v20 = 1;
    }
    v23 = *(_QWORD *)(a3 + 592);
    if ( v23 )
    {
      v24 = *(_QWORD *)(v23 + 304);
      if ( v24 == 2 )
        goto LABEL_34;
      if ( v24 == 1 )
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v23 + 40));
      started = PciProgramIoArbiter(
                  a3,
                  *(_QWORD *)(a3 + 592),
                  v15,
                  v13,
                  *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 592) + 40LL));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 592) + 304LL) = 1LL;
        goto LABEL_35;
      }
LABEL_68:
      PciCancelStateTransition(a3, 1LL);
      return (unsigned int)started;
    }
  }
LABEL_35:
  if ( *(_DWORD *)a3 == 1114202960 )
    Default = *(_QWORD *)(a3 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v11, v12);
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xEu, (__int64)&WPP_c6293bdb812fa724ffa1ef08fc025cce_Traceguids, a3, 1);
  result = 0LL;
  *(_DWORD *)(a3 + 4) = 1;
  return result;
}
