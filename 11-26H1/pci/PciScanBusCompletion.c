/*
 * XREFs of PciScanBusCompletion @ 0x140093B54
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x140019858 (WPP_RECORDER_SF_DDd.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x14007CFC0 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x14009A008 (PciSaveSlotInformation.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x14009CB94 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  int v2; // r9d
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // eax
  bool v12; // zf
  int v13; // eax
  PVOID Data; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  char v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 v19[12]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v20[288]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)v19 = 0;
  memset(v20, 0, sizeof(v20));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 184);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v3 + 1712);
      if ( (v4 & 0x100) != 0 && !*(_DWORD *)(v3 + 4) )
        break;
LABEL_3:
      v3 = *(_QWORD *)(v3 + 152);
      if ( !v3 )
        goto LABEL_4;
    }
    v6 = *(_DWORD *)(a1 + 1752);
    if ( v6 == 1 || v6 == 2 )
    {
      *(_DWORD *)(v3 + 2284) = 2;
      v7 = 2;
    }
    else
    {
      if ( (v4 & 0x80000) != 0 )
      {
LABEL_20:
        v7 = *(_DWORD *)(v3 + 2284);
        goto LABEL_8;
      }
      v10 = *(_QWORD *)(v3 + 128);
      v18[0] = 0;
      v17 = 0;
      v11 = PciEvaluateDsmMethodToIgnoreBootConfig(v10, v18, &v17);
      if ( v11 != -1073741670 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v3 + 1712), 0x80000uLL);
        if ( v11 >= 0 )
        {
          if ( v17 )
          {
            *(_DWORD *)(v3 + 2284) = v18[0] != 0 ? 1 : 3;
            goto LABEL_20;
          }
        }
      }
      v12 = LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) == 0;
      *(_DWORD *)(v3 + 2284) = 0;
      if ( v12 )
      {
LABEL_9:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LODWORD(v16) = *(_DWORD *)(v3 + 2284);
          LODWORD(v15) = (unsigned __int8)*(_DWORD *)(v3 + 36) >> 5;
          LODWORD(Data) = *(_DWORD *)(v3 + 36) & 0x1F;
          WPP_RECORDER_SF_DDd(
            *(_QWORD *)(a1 + 1248),
            4u,
            4u,
            0x1Au,
            (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            Data,
            v15,
            v16);
        }
        v8 = *(_DWORD *)(v3 + 2284);
        if ( (v8 == 1 || v8 == 2)
          && (*(_BYTE *)(v3 + 1712) & 4) == 0
          && !_bittest64((const signed __int64 *)(v3 + 1744), 0x25u)
          && (int)PciGetSavedSlotInformation(*(_QWORD *)(v3 + 144), *(_DWORD *)(v3 + 36), (int)L"BiosConfig", v2, v20) >= 0 )
        {
          memset((void *)(v3 + 240), 0, 0x104uLL);
          memset(&v20[24], 0, 0x104uLL);
          LOBYTE(v9) = 1;
          if ( (int)PciSaveSlotInformation(v3, (int)L"BiosConfig", 22, v9, 0x120u, v20) >= 0 )
          {
            PciReadDeviceConfig(v3, v19, 4u, 2u);
            *(_WORD *)v19 &= 0xFFFCu;
            PciWriteDeviceConfig(v3, v19, 4u, 2u);
            _InterlockedAnd64((volatile signed __int64 *)(v3 + 1712), 0xFFFF7FFFFFFFFFFFuLL);
          }
        }
        goto LABEL_3;
      }
      v13 = *(_DWORD *)(a1 + 1752);
      if ( v13 == 3 || v13 == 4 )
      {
        *(_DWORD *)(v3 + 2284) = 4;
        v7 = 4;
      }
      else
      {
        v7 = 0;
      }
    }
LABEL_8:
    if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp)
      && (unsigned int)(v7 - 3) <= 1
      && (*(_QWORD *)(v3 + 1712) & 0x20804000000000LL) == 0x4000000000LL
      && !*(_BYTE *)(v3 + 52) )
    {
      PciQuerySecureDeviceBootConfiguration(v3);
    }
    goto LABEL_9;
  }
LABEL_4:
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
