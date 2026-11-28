/*
 * XREFs of PciScanBus @ 0x140092D14
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140006C10 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     PciIsDeviceContained @ 0x140010220 (PciIsDeviceContained.c)
 *     PciHibernateInfoUpdate @ 0x140012F14 (PciHibernateInfoUpdate.c)
 *     PciBusGetNextSlotNumber @ 0x14001324C (PciBusGetNextSlotNumber.c)
 *     VmProxyCheckTearDown @ 0x140015D64 (VmProxyCheckTearDown.c)
 *     PciHibernateInfoLogTime @ 0x1400169A4 (PciHibernateInfoLogTime.c)
 *     PciFpgaControlLogBusScanCount @ 0x140016DC4 (PciFpgaControlLogBusScanCount.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciBusAffectedByConsoleLock @ 0x140018F58 (PciBusAffectedByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x140019B84 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x140020DC8 (WPP_RECORDER_SF_qDDLD.c)
 *     WPP_RECORDER_SF_dDD @ 0x14002119C (WPP_RECORDER_SF_dDD_ea_14002119C.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x140025EFC (PciBusShouldBeDisabledByConsoleLock.c)
 *     PciAddDeviceToDeviceList @ 0x140030B6C (PciAddDeviceToDeviceList.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciFpbFdoDestroyNode @ 0x140080B68 (PciFpbFdoDestroyNode.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     VmProxyDuplicatePaths @ 0x140093EE0 (VmProxyDuplicatePaths.c)
 *     PciFixupBridgeBusNumbers @ 0x1400940C0 (PciFixupBridgeBusNumbers.c)
 *     VmProxyDestroyDuplicatePaths @ 0x14009CAD0 (VmProxyDestroyDuplicatePaths.c)
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 *     PciUnlinkResourceHint @ 0x1400A5AF0 (PciUnlinkResourceHint.c)
 *     PciAddDeviceToChildList @ 0x1400AA628 (PciAddDeviceToChildList.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1400AAF64 (PciSetBusDisabledByConsoleLock.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rsi
  int v4; // edx
  int v5; // r15d
  int v6; // r14d
  struct _KEVENT *v7; // r13
  bool v8; // zf
  __int64 v9; // rax
  char v11; // bl
  char NextSlotNumber; // si
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rbx
  _UNKNOWN **v16; // rdx
  char *v17; // rsi
  char *v18; // rcx
  __int16 v19; // r10
  char *v20; // rax
  char *v21; // r8
  char *v22; // rdx
  __int64 v23; // r8
  int SlotIdData; // eax
  int v25; // edx
  char *v26; // rcx
  char *v27; // rax
  char *v28; // rdx
  char *v29; // r8
  int v30; // edx
  __int16 v31; // r9
  void *v32; // r10
  int v33; // eax
  char v34; // cl
  int v35; // edx
  int v36; // esi
  void *v37; // rdx
  int v38; // r8d
  __int64 v39; // rcx
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  char v47; // [rsp+51h] [rbp-AFh] BYREF
  char v48; // [rsp+52h] [rbp-AEh]
  char *v49; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v51; // [rsp+68h] [rbp-98h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v53[300]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+9E0h] [rbp+8E0h] BYREF
  int v55; // [rsp+9E8h] [rbp+8E8h]
  __int16 v56; // [rsp+9ECh] [rbp+8ECh]

  v2 = a2;
  v51 = a2;
  v49 = 0LL;
  memset(v53, 0, 0x958uLL);
  v47 = 0;
  v54 = 0LL;
  v55 = 0;
  v56 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1248), v4, 2, 10, (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
  }
  PciFpgaControlLogBusScanCount(a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P[0] = 0LL;
  v5 = 0;
  v6 = VmProxyDuplicatePaths(P);
  if ( v6 >= 0 )
  {
    PciFixupBridgeBusNumbers(a1);
    if ( PciBusAffectedByConsoleLock(a1) )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
      ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
      KeLeaveCriticalRegion();
      if ( ShouldBeDisabledByConsoleLock )
      {
LABEL_8:
        v6 = 0;
        goto LABEL_9;
      }
      PciSetBusDisabledByConsoleLock(a1, 0LL);
    }
    if ( !*(_QWORD *)(a1 + 176)
      && !PciKsrBoot
      && (((*(_QWORD *)(a1 + 1112) & 0x1000000LL) == 0) & !_bittest64(&PciSystemWideHackFlags, 0x12u)) != 0 )
    {
      PciPreScanBus(a1, 0LL);
      *(_QWORD *)(a1 + 1112) |= 0x1000000uLL;
    }
    KeEnterCriticalRegion();
    v7 = (struct _KEVENT *)(a1 + 200);
    KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
    v8 = *(_DWORD *)(a1 + 388) == 1;
    v9 = *(_QWORD *)(a1 + 184);
    v49 = (char *)v9;
    if ( !v8 )
    {
      for ( ; v9; v49 = (char *)v9 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v9 + 1712), 0x100uLL);
        ++v5;
        v9 = *((_QWORD *)v49 + 19);
      }
      KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
      KeLeaveCriticalRegion();
      goto LABEL_8;
    }
    while ( v9 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 1712), 0xFFFFFFFFFFFFFEFFuLL);
      v9 = *((_QWORD *)v49 + 19);
      v49 = (char *)v9;
    }
    v48 = 0;
    v6 = -1073741275;
    v49 = 0LL;
    BitNumber = 0;
    v11 = 1;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 248));
    while ( 1 )
    {
LABEL_15:
      NextSlotNumber = PciBusGetNextSlotNumber(a1, v49, v11, &BitNumber);
      v15 = BitNumber;
      v16 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 1248), (unsigned __int8)BitNumber >> 5, v13, v14, Timeout);
        v16 = &WPP_RECORDER_INITIALIZED;
      }
      if ( !NextSlotNumber )
        break;
      v17 = 0LL;
      if ( _bittest64(*(const signed __int64 **)(a1 + 256), v15) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v16) = 3;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1248),
            (_DWORD)v16,
            2,
            12,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        break;
      }
      RtlSetBit((PRTL_BITMAP)(a1 + 248), v15);
      v18 = *(char **)(a1 + 184);
      v19 = 0;
      v49 = v18;
      v20 = v18;
      v21 = v18;
      v22 = v18;
      while ( v20 )
      {
        if ( *((_DWORD *)v21 + 9) == (_DWORD)v15 )
        {
          v23 = *((_QWORD *)v22 + 214);
          if ( (v23 & 0x180000000LL) == 0x80000000LL )
          {
            _InterlockedOr64((volatile signed __int64 *)v22 + 214, 0x100000000uLL);
            v17 = v49;
            break;
          }
          if ( (v23 & 0x200) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
                && LOWORD(WPP_GLOBAL_Control->DeviceType) != v19 )
              {
                WPP_RECORDER_SF_qDDLD(
                  *(_QWORD *)(a1 + 1248),
                  *((_DWORD *)v49 + 9) & 0x1F,
                  (__int64)v49,
                  0x80000000LL,
                  Timeout);
              }
              v18 = v49;
            }
            if ( PciIsDeviceConfigSpaceUnavailable((__int64)v18) || PciIsDeviceContained((__int64)v18) )
            {
              if ( WPP_RECORDER_INITIALIZED != v37 )
              {
                if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  v38 = *((_DWORD *)v49 + 9);
                  *((_QWORD *)v49 + 214) = *((_QWORD *)v49 + 214);
                  WPP_RECORDER_SF_DDDsI(
                    *(_QWORD *)(a1 + 1248),
                    (*(_DWORD *)(*((_QWORD *)v49 + 18) + 1112LL) >> 29) & 1,
                    v38 & 0x1F,
                    (__int64)v49,
                    Timeout);
                }
                v18 = v49;
              }
              _InterlockedOr64((volatile signed __int64 *)v18 + 214, 0x100uLL);
              v11 = 0;
              goto LABEL_15;
            }
          }
        }
        v20 = (char *)*((_QWORD *)v18 + 19);
        v18 = v20;
        v49 = v20;
        v21 = v20;
        v22 = v20;
      }
      SlotIdData = PciReadSlotIdData(a1, (unsigned int)v15, 1, (__int64)&v54);
      if ( SlotIdData >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 1248),
            5u,
            2u,
            0x11u,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        v26 = *(char **)(a1 + 184);
        v49 = v26;
        v27 = v26;
        v28 = v26;
        v29 = v26;
        while ( v27 )
        {
          if ( *((_DWORD *)v28 + 9) == (_DWORD)v15 && (*((_DWORD *)v29 + 428) & 0x200LL) == 0 )
          {
            if ( PciIsSameDevice((__int64)v26, (__int64)&v54) )
            {
              if ( WPP_RECORDER_INITIALIZED != v32
                && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
                && LOWORD(WPP_GLOBAL_Control->DeviceType) != v31 )
              {
                LOBYTE(v30) = 5;
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 1248),
                  v30,
                  2,
                  18,
                  (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
              }
              v33 = VmProxyCheckTearDown((__int64)v49, (__int64)P[0], &v47);
              v34 = v47;
              if ( v33 < 0 )
                v34 = 0;
              v47 = v34;
              if ( !v34 && v17 != v49 )
              {
                if ( (v15 & 0xE0) != 0 || (v56 & 0x80u) == 0 )
                  _InterlockedAnd64((volatile signed __int64 *)v49 + 214, 0xFFFFFFFFFF7FFFFFuLL);
                else
                  _InterlockedOr64((volatile signed __int64 *)v49 + 214, 0x800000uLL);
                _InterlockedOr64((volatile signed __int64 *)v49 + 214, 0x100uLL);
                v6 = 0;
                if ( !v17 )
                  goto LABEL_33;
              }
              break;
            }
            v26 = v49;
          }
          v27 = (char *)*((_QWORD *)v26 + 19);
          v26 = v27;
          v49 = v27;
          v28 = v27;
          v29 = v27;
        }
        KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
        KeLeaveCriticalRegion();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v35) = 5;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1248),
            v35,
            2,
            19,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
        v36 = PciProcessNewDevice(a1, v15, (__int64)&v54, (__int64)P[0], &v49);
        if ( v36 >= 0 && v49 )
          PciAddDeviceToDeviceList((__int64)v49);
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
        if ( v36 >= 0 && v49 )
        {
          PciAddDeviceToChildList(v49, a1);
          v48 = 1;
          v6 = 0;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 1240));
          v11 = 0;
          continue;
        }
        memset(v53, 0, 0x958uLL);
        LODWORD(v53[4]) = *(_DWORD *)(a1 + 324);
        v53[17] = *(_QWORD *)(a1 + 168);
        HIDWORD(v53[4]) = v15;
        v53[18] = a1;
        if ( (v56 & 0x80u) != 0 )
          v53[214] |= 0x800000uLL;
        v49 = (char *)v53;
      }
      else if ( SlotIdData == -1073741632 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
          && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v25) = 5;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1248),
            v25,
            2,
            15,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LOBYTE(v25) = 3;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1248),
          v25,
          2,
          16,
          (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
          SlotIdData);
      }
LABEL_33:
      v11 = 0;
    }
    v39 = *(_QWORD *)(a1 + 184);
    v49 = (char *)v39;
    if ( v39 )
    {
      do
      {
        if ( (*(_DWORD *)(v39 + 1712) & 0x100LL) != 0 )
        {
          ++v5;
        }
        else
        {
          v48 = 1;
          _InterlockedOr64((volatile signed __int64 *)(v39 + 1712), 0x200uLL);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LOBYTE(v16) = 3;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(a1 + 1248),
              (_DWORD)v16,
              2,
              20,
              (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
              (char)v49);
          }
          v41 = *(_QWORD *)(a1 + 1336);
          if ( v41 )
            PciUnlinkResourceHint(v41, *((unsigned int *)v49 + 9));
        }
        v39 = *((_QWORD *)v49 + 19);
        v49 = (char *)v39;
      }
      while ( v39 );
      v7 = (struct _KEVENT *)(a1 + 200);
    }
    KeSetEvent(v7, 0, 0);
    KeLeaveCriticalRegion();
    if ( v48 )
      PciProcessBus(a1);
    if ( !v5 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x80000uLL);
      v42 = *(_DWORD *)(a1 + 1592);
      if ( (v42 & 1) != 0 && (v42 & 2) != 0 )
        PciFpbFdoDestroyNode(a1 + 1400);
      if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v43) )
      {
        LOBYTE(v44) = 1;
        PciSetBusDisabledByConsoleLock(v45, v44);
      }
    }
    v2 = v51;
  }
LABEL_9:
  if ( P[0] )
    VmProxyDestroyDuplicatePaths(P[0]);
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v5;
  PciFpgaControlLogBusScanCount(a1, 0);
  return (unsigned int)v6;
}
