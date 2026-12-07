/*
 * XREFs of PciPreScanBus
 * Callers:
 *     PciConfigureBusNumbers
 *     PciFpbConfigureChildrenBusNumbers
 *     PciScanBus
 * Callees:
 *     PciFpbReleaseBusNumberRange
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanAssignBusNumbersSubtree
 *     PciPreScanFindAvailableBusNumberRange
 *     PciPreScanSubtree
 *     PciPreScanTraverseSubtree
 *     PciReadBusNumsRaw
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDq
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_q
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
  unsigned __int8 v14; // r9
  unsigned int v15; // eax
  char v16; // dl
  __int64 v17; // rcx
  unsigned __int64 v18; // r13
  char *BridgeRaw; // rax
  __int64 v20; // rsi
  unsigned int v21; // esi
  int v22; // eax
  bool v23; // zf
  __int64 v24; // r12
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 i; // rdi
  _QWORD *v28; // r13
  _QWORD *v29; // r12
  _QWORD *v30; // r14
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  void *v33; // rcx
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v35; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v36; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  __int64 v38; // [rsp+48h] [rbp-10h]
  char v39; // [rsp+A0h] [rbp+48h] BYREF
  char v40; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v41; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int8 v42; // [rsp+B8h] [rbp+60h] BYREF

  v40 = a2;
  v2 = *(_QWORD *)(a1 + 168);
  v3 = 0LL;
  v42 = 0;
  v35 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v39 = *(_BYTE *)(a1 + 324);
  v36 = 0;
  v38 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v36, &v35);
  LODWORD(v9) = v36;
  v10 = v35;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDq(*(PVOID *)(a1 + 1248), v6, v7, v8, Timeout);
  }
  if ( (unsigned __int8)v9 > (unsigned __int8)v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_ddq(*(PVOID *)(a1 + 1248), v6, v7, v8, Timeout);
    }
    return 3221225473LL;
  }
  if ( !(_BYTE)v9 && !(_BYTE)v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 1248),
        2u,
        4u,
        0xFu,
        (LPGUID)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL) + 8LL);
  v13 = *(_QWORD *)(a1 + 176);
  if ( v13 )
  {
    v16 = 0;
    v14 = *(_BYTE *)(*(_QWORD *)(a1 + 136) + 324LL);
    v41 = v14;
    v15 = *(_DWORD *)(v13 + 8);
  }
  else
  {
    v14 = 0;
    v41 = 0;
    v15 = 0;
    v16 = 1;
  }
  v17 = *(_QWORD *)(a1 + 1336);
  v18 = 0LL;
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 128);
    v3 = *(_QWORD *)(v17 + 160);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0LL, v12, v14, v15, v16, *(__int64 **)(a1 + 1336));
  v20 = (__int64)BridgeRaw;
  if ( BridgeRaw )
  {
    *((_DWORD *)BridgeRaw + 29) = 0;
    *(_QWORD *)(a1 + 1336) = *((_QWORD *)BridgeRaw + 13);
    BridgeRaw[62] = v41;
    *((_DWORD *)BridgeRaw + 17) = (v12 << 8) | v41;
    BridgeRaw[63] = v39;
    v22 = (v12 << 8) | (unsigned __int8)v39;
    *(_BYTE *)(v20 + 64) = v10;
    *(_DWORD *)(v20 + 72) = v22;
    *(_BYTE *)(v20 + 76) = (_BYTE)v9;
    *(_BYTE *)(v20 + 77) = v10;
    v23 = (*(_BYTE *)(a1 + 1592) & 1) == 0;
    *(_BYTE *)(v20 + 136) = *(_BYTE *)(a1 + 1592) & 1;
    if ( !v23 )
    {
      *(_BYTE *)(v20 + 124) = 1;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1408) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1408) + 64LL), Executive, 0, 0, 0LL);
    }
    v24 = v38;
    PciPreScanSubtree(v38, a1, v20, v10, v40);
    if ( (*(_DWORD *)(a1 + 1592) & 1) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 1336);
      if ( v18 > *(_QWORD *)(v25 + 128) )
      {
        *(_QWORD *)(v25 + 120) = (v18 + *(_QWORD *)(v25 + 120) - 1LL) & ~(v18 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 1336) + 128LL) = v18;
      }
      v26 = *(_QWORD *)(a1 + 1336);
      if ( v3 > *(_QWORD *)(v26 + 160) )
      {
        *(_QWORD *)(v26 + 152) = ~(v3 - 1) & (v3 + *(_QWORD *)(v26 + 152) - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 1336) + 160LL) = v3;
      }
    }
    if ( !AvailableBusNumberRange && v40 )
    {
      PciPreScanAssignBusNumbersSubtree(v20, v10 - (_DWORD)v9 + 1, v10, *(_QWORD *)(a1 + 1248));
      PciPreScanTraverseSubtree(
        (_QWORD *)v20,
        (void (__fastcall *)(_QWORD *, __int64, __int64))PciPreScanCommitBridgeBusNumbers,
        v24,
        0LL,
        0);
      for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
      {
        if ( *(_BYTE *)(i + 52) && (*(_DWORD *)(i + 1712) & 0x100LL) != 0 )
        {
          PciReadBusNumsRaw(v24, *(_DWORD *)(i + 32), *(_DWORD *)(i + 36), &v41, (unsigned __int8 *)&v39, &v42);
          *(_BYTE *)(i + 1360) = v39;
          *(_BYTE *)(i + 1361) = v42;
          RtlSetBits((PRTL_BITMAP)(a1 + 336), (unsigned __int8)v39, v42 - (unsigned __int8)v39 + 1);
          RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 96LL), (unsigned __int8)v39);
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
    v28 = 0LL;
    *(_QWORD *)(v20 + 32) = 0LL;
    v9 = (_QWORD *)v20;
    while ( 1 )
    {
      v29 = v9 + 2;
      v30 = (_QWORD *)v9[2];
      if ( v30 == v9 + 2 )
      {
        goto LABEL_44;
      }
      v31 = (_QWORD *)v9[4];
      if ( !v31 )
      {
        v32 = (_QWORD *)v9[2];
        v9[4] = v30;
        goto LABEL_50;
      }
      v32 = (_QWORD *)*v31;
      v9[4] = v32;
      if ( v32 == v29 )
      {
        do
        {
          v33 = v30;
          v30 = (_QWORD *)*v30;
          ExFreePoolWithTag(v33, 'BicP');
        }
        while ( v30 != v29 );
LABEL_44:
        v9[4] = 0LL;
        if ( v9 == (_QWORD *)v20 )
        {
          ExFreePoolWithTag(v9, 'BicP');
          LOBYTE(v9) = v36;
          v21 = 0;
          goto LABEL_54;
        }
        v9 = v28;
        v28 = (_QWORD *)v28[5];
      }
      else
      {
LABEL_50:
        v28 = v9;
        v32[4] = 0LL;
        v9 = v32;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 1248), 2u, 4u, 0x10u, (LPGUID)&WPP_42ce5d9c801734297c8594f57db6231b_Traceguids);
  }
  v21 = -1073741670;
LABEL_54:
  if ( AvailableBusNumberRange && !v40 && (*(_DWORD *)(a1 + 1592) & 1) != 0 )
  {
    PciFpbReleaseBusNumberRange(a1 + 1400, (unsigned __int8)v9, v10);
  }
  return v21;
}
