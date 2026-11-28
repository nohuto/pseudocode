/*
 * XREFs of PciPreScanBus @ 0x1400A3464
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x14009EEFC (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     PciReadBusNumsRaw @ 0x140025064 (PciReadBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDq @ 0x1400397D0 (WPP_RECORDER_SF_DDq.c)
 *     WPP_RECORDER_SF_ddq @ 0x1400398C8 (WPP_RECORDER_SF_ddq_ea_1400398C8.c)
 *     PciFpbReleaseBusNumberRange @ 0x1400816A8 (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1400877C4 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x1400A4304 (PciPreScanFindAvailableBusNumberRange.c)
 *     PciPreScanTraverseSubtree @ 0x1400A8CB0 (PciPreScanTraverseSubtree.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rdi
  unsigned int v10; // r15d
  int v12; // r12d
  __int64 v13; // rcx
  int v14; // eax
  char v15; // dl
  __int64 v16; // rcx
  unsigned __int64 v17; // r13
  __int64 BridgeRaw; // rax
  int v19; // edx
  __int64 v20; // rsi
  unsigned int v21; // esi
  int v22; // eax
  bool v23; // zf
  int v24; // r9d
  __int64 v25; // r12
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 i; // rdi
  _QWORD *v29; // r13
  _QWORD *v30; // r12
  _QWORD *v31; // r14
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  void *v34; // rcx
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v36; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v37; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  __int64 v39; // [rsp+48h] [rbp-10h]
  unsigned __int8 v40; // [rsp+A0h] [rbp+48h] BYREF
  char v41; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v42; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int8 v43; // [rsp+B8h] [rbp+60h] BYREF

  v41 = a2;
  v2 = *(_QWORD *)(a1 + 168);
  v3 = 0LL;
  v43 = 0;
  v36 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v40 = *(_BYTE *)(a1 + 324);
  v37 = 0;
  v39 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v37, &v36);
  LODWORD(v9) = v37;
  v10 = v36;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 1248), v6, v7, v8, Timeout);
  }
  if ( (unsigned __int8)v9 > (unsigned __int8)v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 1248), v6, v7, v8, Timeout);
    }
    return 3221225473LL;
  }
  if ( !(_BYTE)v9 && !(_BYTE)v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1248),
        v6,
        4,
        15,
        (__int64)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL) + 8LL);
  v13 = *(_QWORD *)(a1 + 176);
  if ( v13 )
  {
    v15 = 0;
    LOBYTE(v8) = *(_BYTE *)(*(_QWORD *)(a1 + 136) + 324LL);
    v42 = v8;
    v14 = *(_DWORD *)(v13 + 8);
  }
  else
  {
    LOBYTE(v8) = 0;
    v42 = 0;
    v14 = 0;
    v15 = 1;
  }
  v16 = *(_QWORD *)(a1 + 1336);
  v17 = 0LL;
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 128);
    v3 = *(_QWORD *)(v16 + 160);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0, (unsigned __int16)v12, v8, v14, v15, *(_QWORD *)(a1 + 1336));
  v20 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_DWORD *)(BridgeRaw + 116) = 0;
    *(_QWORD *)(a1 + 1336) = *(_QWORD *)(BridgeRaw + 104);
    *(_BYTE *)(BridgeRaw + 62) = v42;
    *(_DWORD *)(BridgeRaw + 68) = (v12 << 8) | v42;
    *(_BYTE *)(BridgeRaw + 63) = v40;
    v22 = (v12 << 8) | v40;
    *(_BYTE *)(v20 + 64) = v10;
    *(_DWORD *)(v20 + 72) = v22;
    *(_BYTE *)(v20 + 76) = (_BYTE)v9;
    *(_BYTE *)(v20 + 77) = v10;
    v23 = (*(_BYTE *)(a1 + 1592) & 1) == 0;
    *(_BYTE *)(v20 + 136) = *(_BYTE *)(a1 + 1592) & 1;
    if ( !v23 )
      *(_BYTE *)(v20 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1408) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1408) + 64LL), Executive, 0, 0, 0LL);
    }
    LOBYTE(v24) = v10;
    v25 = v39;
    PciPreScanSubtree(v39, a1, v20, v24, v41);
    if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 1336);
      if ( v17 > *(_QWORD *)(v26 + 128) )
      {
        *(_QWORD *)(v26 + 120) = (v17 + *(_QWORD *)(v26 + 120) - 1LL) & ~(v17 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 1336) + 128LL) = v17;
      }
      v27 = *(_QWORD *)(a1 + 1336);
      if ( v3 > *(_QWORD *)(v27 + 160) )
      {
        *(_QWORD *)(v27 + 152) = ~(v3 - 1) & (v3 + *(_QWORD *)(v27 + 152) - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 1336) + 160LL) = v3;
      }
    }
    if ( !AvailableBusNumberRange && v41 )
    {
      PciPreScanAssignBusNumbersSubtree(v20, v10 - (_DWORD)v9 + 1, v10, *(_QWORD *)(a1 + 1248));
      PciPreScanTraverseSubtree(v20, (unsigned int)PciPreScanCommitBridgeBusNumbers, v25, 0, 0);
      for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
      {
        if ( *(_BYTE *)(i + 52) && (*(_DWORD *)(i + 1712) & 0x100LL) != 0 )
        {
          PciReadBusNumsRaw(v25, *(_DWORD *)(i + 32), *(_DWORD *)(i + 36), (__int64)&v42, (__int64)&v40, (__int64)&v43);
          *(_BYTE *)(i + 1360) = v40;
          *(_BYTE *)(i + 1361) = v43;
          RtlSetBits((PRTL_BITMAP)(a1 + 336), v40, v43 - v40 + 1);
          RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL), v40);
          _InterlockedOr64((volatile signed __int64 *)(i + 1712), 2uLL);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1408) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1408) + 168LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
    KeLeaveCriticalRegion();
    v29 = 0LL;
    *(_QWORD *)(v20 + 32) = 0LL;
    v9 = (_QWORD *)v20;
    while ( 1 )
    {
      v30 = v9 + 2;
      v31 = (_QWORD *)v9[2];
      if ( v31 == v9 + 2 )
        goto LABEL_44;
      v32 = (_QWORD *)v9[4];
      if ( !v32 )
      {
        v33 = (_QWORD *)v9[2];
        v9[4] = v31;
        goto LABEL_50;
      }
      v33 = (_QWORD *)*v32;
      v9[4] = v33;
      if ( v33 == v30 )
      {
        do
        {
          v34 = v31;
          v31 = (_QWORD *)*v31;
          ExFreePoolWithTag(v34, 0x42696350u);
        }
        while ( v31 != v30 );
LABEL_44:
        v9[4] = 0LL;
        if ( v9 == (_QWORD *)v20 )
        {
          ExFreePoolWithTag(v9, 0x42696350u);
          LOBYTE(v9) = v37;
          v21 = 0;
          goto LABEL_54;
        }
        v9 = v29;
        v29 = (_QWORD *)v29[5];
      }
      else
      {
LABEL_50:
        v29 = v9;
        v33[4] = 0LL;
        v9 = v33;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1248), v19, 4, 16, (__int64)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids);
  }
  v21 = -1073741670;
LABEL_54:
  if ( AvailableBusNumberRange && !v41 && (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 1400, (unsigned __int8)v9, v10);
  return v21;
}
