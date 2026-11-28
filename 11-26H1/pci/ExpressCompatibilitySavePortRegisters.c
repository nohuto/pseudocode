/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x140004120
 * Callers:
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 *     PciDeviceSaveRestoreConfigSpace @ 0x14002AA74 (PciDeviceSaveRestoreConfigSpace.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciSaveRestoreExpressPort @ 0x14007D294 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(int *a1)
{
  __int64 v1; // rbx
  int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ecx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // r9d
  _WORD v11[2]; // [rsp+38h] [rbp-19h] BYREF
  __int16 v12; // [rsp+3Ch] [rbp-15h] BYREF
  int v13; // [rsp+40h] [rbp-11h] BYREF
  int v14; // [rsp+44h] [rbp-Dh] BYREF
  __int64 v15; // [rsp+48h] [rbp-9h] BYREF
  int v16; // [rsp+50h] [rbp-1h]
  __int16 v17; // [rsp+54h] [rbp+3h]
  __int64 v18[8]; // [rsp+58h] [rbp+7h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v11[0] = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  PciReadDeviceConfig(v1, v11, (unsigned int)*(unsigned __int8 *)(v1 + 64) + 8, 2LL);
  v3 = *a1;
  v12 = 0;
  if ( !v3 || ((v3 - 1) & 0xFFFFFFF9) == 0 && v3 != 3 )
    PciReadDeviceConfig(v1, &v12, (unsigned int)*(unsigned __int8 *)(v1 + 64) + 16, 2LL);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(unsigned int *)(v1 + 36), 0LL, &v15) >= 0
    && (_DWORD)v15 == *(_DWORD *)(v1 + 40) )
  {
    v5 = *(_QWORD *)(v1 + 1744);
    if ( (v5 & 0x10000000000LL) != 0 || BYTE4(v15) == *(_BYTE *)(v1 + 44) )
    {
      if ( (v5 & 0x80400000) != 0 || v16 == *(_DWORD *)(v1 + 48) )
        goto LABEL_9;
      if ( *(_DWORD *)(v1 + 1368) == 4
        && *(_DWORD *)(v1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(v1 + 1712), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v1 + 1744), 0x80000000uLL);
LABEL_9:
        v6 = *a1;
        *((_WORD *)a1 + 8) = v11[0];
        if ( !v6 || ((v6 - 1) & 0xFFFFFFF9) == 0 && v6 != 3 )
          *((_WORD *)a1 + 16) = v12;
        _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Reserved + 3);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement(&PciDebugExpressCompatibilitySaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 && (unsigned __int8)tlgKeywordOn(v5, v4, 4LL) )
  {
    v13 = PciDebugExpressCompatibilitySaveNotDone;
    v18[4] = (__int64)&v13;
    v14 = *((_DWORD *)&WPP_MAIN_CB.Reserved + 3);
    v18[6] = (__int64)&v14;
    v18[5] = v9;
    v18[7] = v9;
    tlgWriteTransfer_EtwWriteTransfer(v8, (int)&dword_14004F509, v9, v10, v9, (__int64)v18);
  }
  return 0LL;
}
