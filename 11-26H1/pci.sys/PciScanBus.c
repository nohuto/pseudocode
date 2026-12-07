/*
 * XREFs of PciScanBus
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciAddDeviceToChildList
 *     PciAddDeviceToDeviceList
 *     PciBusAffectedByConsoleLock
 *     PciBusGetNextSlotNumber
 *     PciBusShouldBeDisabledByConsoleLock
 *     PciFixupBridgeBusNumbers
 *     PciFpbFdoDestroyNode
 *     PciFpgaControlLogBusScanCount
 *     PciHibernateInfoLogTime
 *     PciHibernateInfoUpdate
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciIsDeviceContained
 *     PciIsSameDevice
 *     PciPreScanBus
 *     PciProcessBus
 *     PciProcessNewDevice
 *     PciReadSlotIdData
 *     PciSetBusDisabledByConsoleLock
 *     PciUnlinkResourceHint
 *     VmProxyCheckTearDown
 *     VmProxyDestroyDuplicatePaths
 *     VmProxyDuplicatePaths
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dDD
 *     WPP_RECORDER_SF_DDDsI
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDDLD
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  int v4; // r15d
  int v5; // r14d
  _KEVENT *v6; // r13
  bool v7; // zf
  __int64 v8; // rax
  char v10; // bl
  char NextSlotNumber; // si
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int16 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  int SlotIdData; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int16 v27; // r9
  void *v28; // r10
  int v29; // eax
  char v30; // cl
  int v31; // esi
  void *v32; // rdx
  int v33; // r8d
  __int64 v34; // rcx
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v41; // [rsp+51h] [rbp-AFh] BYREF
  char v42; // [rsp+52h] [rbp-AEh]
  char v43[8]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v45; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v47[300]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v48; // [rsp+9E0h] [rbp+8E0h] BYREF
  int v49; // [rsp+9E8h] [rbp+8E8h]
  __int16 v50; // [rsp+9ECh] [rbp+8ECh]

  v2 = a2;
  v45 = a2;
  *(_QWORD *)v43 = 0LL;
  memset(v47, 0, 0x958uLL);
  v41 = 0;
  v48 = 0LL;
  v49 = 0;
  v50 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 1248), 5u, 2u, 0xAu, (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
  }
  PciFpgaControlLogBusScanCount(a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P = 0LL;
  v4 = 0;
  v5 = VmProxyDuplicatePaths((void ***)&P);
  if ( v5 >= 0 )
  {
    PciFixupBridgeBusNumbers(a1);
    if ( PciBusAffectedByConsoleLock(a1) )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      if ( ShouldBeDisabledByConsoleLock )
      {
LABEL_8:
        v5 = 0;
        goto LABEL_9;
      }
      PciSetBusDisabledByConsoleLock(a1, 0);
    }
    if ( !*(_QWORD *)(a1 + 176)
      && !PciKsrBoot
      && (((*(_QWORD *)(a1 + 1112) & 0x1000000LL) == 0) & !_bittest64(&PciSystemWideHackFlags, 0x12u)) != 0 )
    {
      PciPreScanBus(a1, 0);
      *(_QWORD *)(a1 + 1112) |= 0x1000000uLL;
    }
    KeEnterCriticalRegion();
    v6 = (_KEVENT *)(a1 + 200);
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    v7 = *(_DWORD *)(a1 + 388) == 1;
    v8 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)v43 = v8;
    if ( !v7 )
    {
      for ( ; v8; *(_QWORD *)v43 = v8 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v8 + 1712), 0x100uLL);
        ++v4;
        v8 = *(_QWORD *)(*(_QWORD *)v43 + 152LL);
      }
      KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
      KeLeaveCriticalRegion();
      goto LABEL_8;
    }
    while ( v8 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 1712), 0xFFFFFFFFFFFFFEFFuLL);
      v8 = *(_QWORD *)(*(_QWORD *)v43 + 152LL);
      *(_QWORD *)v43 = v8;
    }
    v42 = 0;
    v5 = -1073741275;
    *(_QWORD *)v43 = 0LL;
    BitNumber = 0;
    v10 = 1;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 248));
    while ( 1 )
    {
LABEL_15:
      NextSlotNumber = PciBusGetNextSlotNumber(a1, *(_DWORD **)v43, v10, &BitNumber);
      v14 = BitNumber;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0]
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_dDD(*(PVOID *)(a1 + 1248), (unsigned __int8)BitNumber >> 5, v12, v13, Timeout);
      }
      if ( !NextSlotNumber )
      {
        break;
      }
      v15 = 0LL;
      if ( _bittest64(*(const signed __int64 **)(a1 + 256), v14) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(a1 + 1248),
            3u,
            2u,
            0xCu,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        break;
      }
      RtlSetBit((PRTL_BITMAP)(a1 + 248), v14);
      v16 = *(_QWORD *)(a1 + 184);
      v17 = 0;
      *(_QWORD *)v43 = v16;
      v18 = v16;
      v19 = v16;
      v20 = v16;
      while ( v18 )
      {
        if ( *(_DWORD *)(v19 + 36) == (_DWORD)v14 )
        {
          v21 = *(_QWORD *)(v20 + 1712);
          if ( (v21 & 0x180000000LL) == 0x80000000LL )
          {
            _InterlockedOr64((volatile signed __int64 *)(v20 + 1712), 0x100000000uLL);
            v15 = *(_QWORD *)v43;
            break;
          }
          if ( (v21 & 0x200) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( !PciSkipWppTracing[0] && WPP_GLOBAL_Control->AutoLogVerboseEnabled != v17 )
              {
                WPP_RECORDER_SF_qDDLD(
                  *(PVOID *)(a1 + 1248),
                  *(_DWORD *)(*(_QWORD *)v43 + 36LL) & 0x1F,
                  *(__int64 *)v43,
                  0x80000000LL,
                  Timeout,
                  v43[0]);
              }
              v16 = *(_QWORD *)v43;
            }
            if ( PciIsDeviceConfigSpaceUnavailable(v16) || PciIsDeviceContained(v16) )
            {
              if ( WPP_RECORDER_INITIALIZED != v32 )
              {
                if ( !PciSkipWppTracing[0] )
                {
                  v33 = *(_DWORD *)(*(_QWORD *)v43 + 36LL);
                  *(_QWORD *)(*(_QWORD *)v43 + 1712LL) = *(_QWORD *)(*(_QWORD *)v43 + 1712LL);
                  WPP_RECORDER_SF_DDDsI(
                    *(PVOID *)(a1 + 1248),
                    (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 144LL) + 1112LL) >> 29) & 1,
                    v33 & 0x1F,
                    *(__int64 *)v43,
                    Timeout,
                    *(_DWORD *)(*(_QWORD *)v43 + 32LL));
                }
                v16 = *(_QWORD *)v43;
              }
              _InterlockedOr64((volatile signed __int64 *)(v16 + 1712), 0x100uLL);
              v10 = 0;
              goto LABEL_15;
            }
          }
        }
        v18 = *(_QWORD *)(v16 + 152);
        v16 = v18;
        *(_QWORD *)v43 = v18;
        v19 = v18;
        v20 = v18;
      }
      SlotIdData = PciReadSlotIdData(a1, v14, 1, (unsigned __int8 *)&v48);
      if ( SlotIdData >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0]
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(a1 + 1248),
            5u,
            2u,
            0x11u,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        v23 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)v43 = v23;
        v24 = v23;
        v25 = v23;
        v26 = v23;
        while ( v24 )
        {
          if ( *(_DWORD *)(v25 + 36) == (_DWORD)v14 && (*(_DWORD *)(v26 + 1712) & 0x200LL) == 0 )
          {
            if ( PciIsSameDevice(v23, (__int64)&v48) )
            {
              if ( WPP_RECORDER_INITIALIZED != v28
                && !PciSkipWppTracing[0]
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled != v27 )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(a1 + 1248),
                  5u,
                  2u,
                  0x12u,
                  (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
              }
              v29 = VmProxyCheckTearDown(*(__int64 *)v43, (unsigned __int16 **)P, &v41);
              v30 = v41;
              if ( v29 < 0 )
              {
                v30 = 0;
              }
              v41 = v30;
              if ( !v30 && v15 != *(_QWORD *)v43 )
              {
                if ( (v14 & 0xE0) != 0 || (v50 & 0x80u) == 0 )
                {
                  _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)v43 + 1712LL), 0xFFFFFFFFFF7FFFFFuLL);
                }
                else
                {
                  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v43 + 1712LL), 0x800000uLL);
                }
                _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v43 + 1712LL), 0x100uLL);
                v5 = 0;
                if ( !v15 )
                {
                  goto LABEL_33;
                }
              }
              break;
            }
            v23 = *(_QWORD *)v43;
          }
          v24 = *(_QWORD *)(v23 + 152);
          v23 = v24;
          *(_QWORD *)v43 = v24;
          v25 = v24;
          v26 = v24;
        }
        KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
        KeLeaveCriticalRegion();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0]
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(a1 + 1248),
            5u,
            2u,
            0x13u,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        v31 = PciProcessNewDevice(a1, v14, &v48, (unsigned __int16 **)P, (char **)v43);
        if ( v31 >= 0 && *(_QWORD *)v43 )
        {
          PciAddDeviceToDeviceList(*(__int64 *)v43);
        }
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
        if ( v31 >= 0 && *(_QWORD *)v43 )
        {
          PciAddDeviceToChildList(*(__int64 *)v43, a1);
          v42 = 1;
          v5 = 0;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 1240));
          v10 = 0;
          continue;
        }
        memset(v47, 0, 0x958uLL);
        LODWORD(v47[4]) = *(_DWORD *)(a1 + 324);
        v47[17] = *(_QWORD *)(a1 + 168);
        HIDWORD(v47[4]) = v14;
        v47[18] = a1;
        if ( (v50 & 0x80u) != 0 )
        {
          v47[214] |= 0x800000uLL;
        }
        *(_QWORD *)v43 = v47;
      }
      else if ( SlotIdData == -1073741632 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0]
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(a1 + 1248),
            5u,
            2u,
            0xFu,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 1248),
          3u,
          2u,
          0x10u,
          (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
      }
LABEL_33:
      v10 = 0;
    }
    v34 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)v43 = v34;
    if ( v34 )
    {
      do
      {
        if ( (*(_DWORD *)(v34 + 1712) & 0x100LL) != 0 )
        {
          ++v4;
        }
        else
        {
          v42 = 1;
          _InterlockedOr64((volatile signed __int64 *)(v34 + 1712), 0x200uLL);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_q(
              *(PVOID *)(a1 + 1248),
              3u,
              2u,
              0x14u,
              (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
              *(_QWORD *)v43);
          }
          v36 = *(_QWORD *)(a1 + 1336);
          if ( v36 )
          {
            PciUnlinkResourceHint(v36, *(_DWORD *)(*(_QWORD *)v43 + 36LL));
          }
        }
        v34 = *(_QWORD *)(*(_QWORD *)v43 + 152LL);
        *(_QWORD *)v43 = v34;
      }
      while ( v34 );
      v6 = (_KEVENT *)(a1 + 200);
    }
    KeSetEvent(v6, 0, 0);
    KeLeaveCriticalRegion();
    if ( v42 )
    {
      PciProcessBus(a1);
    }
    if ( !v4 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x80000uLL);
      v37 = *(_DWORD *)(a1 + 1592);
      if ( (v37 & 1) != 0 && (v37 & 2) != 0 )
      {
        PciFpbFdoDestroyNode(a1 + 1400);
      }
      if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v38) )
      {
        PciSetBusDisabledByConsoleLock(v39, 1);
      }
    }
    v2 = v45;
  }
LABEL_9:
  if ( P )
  {
    VmProxyDestroyDuplicatePaths((void **)P);
  }
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v4;
  PciFpgaControlLogBusScanCount(a1, 0);
  return (unsigned int)v5;
}
