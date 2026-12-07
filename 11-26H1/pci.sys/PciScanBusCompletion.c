/*
 * XREFs of PciScanBusCompletion
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciGetSavedSlotInformation
 *     PciQuerySecureDeviceBootConfiguration
 *     PciReadDeviceConfig
 *     PciSaveSlotInformation
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _DEVICE_OBJECT *v9; // rcx
  int v10; // eax
  bool v11; // zf
  int v12; // eax
  PVOID Data; // [rsp+28h] [rbp-D8h]
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  char v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 v18[12]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v19[288]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)v18 = 0;
  memset(v19, 0, sizeof(v19));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 184);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v3 + 1712);
      if ( (v4 & 0x100) != 0 && !*(_DWORD *)(v3 + 4) )
      {
        break;
      }
LABEL_3:
      v3 = *(_QWORD *)(v3 + 152);
      if ( !v3 )
      {
        goto LABEL_4;
      }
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
      v9 = *(_DEVICE_OBJECT **)(v3 + 128);
      v17[0] = 0;
      v16 = 0;
      v10 = PciEvaluateDsmMethodToIgnoreBootConfig(v9, v17, &v16);
      if ( v10 != -1073741670 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v3 + 1712), 0x80000uLL);
        if ( v10 >= 0 )
        {
          if ( v16 )
          {
            *(_DWORD *)(v3 + 2284) = v17[0] != 0 ? 1 : 3;
            goto LABEL_20;
          }
        }
      }
      v11 = PciDsmIgnoreBootConfigStrictMode == 0;
      *(_DWORD *)(v3 + 2284) = 0;
      if ( v11 )
      {
LABEL_9:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          LODWORD(v15) = *(_DWORD *)(v3 + 2284);
          LODWORD(v14) = (unsigned __int8)*(_DWORD *)(v3 + 36) >> 5;
          LODWORD(Data) = *(_DWORD *)(v3 + 36) & 0x1F;
          WPP_RECORDER_SF_DDd(
            *(PVOID *)(a1 + 1248),
            4u,
            4u,
            0x1Au,
            (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
            Data,
            v14,
            v15);
        }
        v8 = *(_DWORD *)(v3 + 2284);
        if ( (v8 == 1 || v8 == 2)
          && (*(_BYTE *)(v3 + 1712) & 4) == 0
          && !_bittest64((const signed __int64 *)(v3 + 1744), 0x25u)
          && (int)PciGetSavedSlotInformation(
                    *(_QWORD *)(v3 + 144),
                    *(_DWORD *)(v3 + 36),
                    (const WCHAR *)L"BiosConfig",
                    v2,
                    v19) >= 0 )
        {
          memset((void *)(v3 + 240), 0, 0x104uLL);
          memset(&v19[24], 0, 0x104uLL);
          if ( (int)PciSaveSlotInformation(v3, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v19) >= 0 )
          {
            PciReadDeviceConfig(v3, v18, 4u, 2u);
            *(_WORD *)v18 &= 0xFFFCu;
            PciWriteDeviceConfig(v3, v18, 4u, 2u);
            _InterlockedAnd64((volatile signed __int64 *)(v3 + 1712), 0xFFFF7FFFFFFFFFFFuLL);
          }
        }
        goto LABEL_3;
      }
      v12 = *(_DWORD *)(a1 + 1752);
      if ( v12 == 3 || v12 == 4 )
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
    if ( PciDsmIgnoreBootConfigStrictMode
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
