/*
 * XREFs of ExpressCompatibilitySavePortRegisters
 * Callers:
 *     PciDevice_Stop
 *     PciDeviceSaveRestoreConfigSpace
 *     PciPowerDownDevice
 *     PciSaveRestoreExpressPort
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciReadDeviceConfig
 *     PciReadSlotIdData
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(int *a1)
{
  __int64 v1; // rbx
  int v3; // ecx
  __int64 v4; // rcx
  int v5; // ecx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 v10[4]; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int8 v11[4]; // [rsp+3Ch] [rbp-15h] BYREF
  int v12; // [rsp+40h] [rbp-11h] BYREF
  int v13; // [rsp+44h] [rbp-Dh] BYREF
  __int64 v14; // [rsp+48h] [rbp-9h] BYREF
  int v15; // [rsp+50h] [rbp-1h]
  __int16 v16; // [rsp+54h] [rbp+3h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+58h] [rbp+7h] BYREF
  int *v18; // [rsp+78h] [rbp+27h]
  __int64 v19; // [rsp+80h] [rbp+2Fh]
  int *v20; // [rsp+88h] [rbp+37h]
  __int64 v21; // [rsp+90h] [rbp+3Fh]

  v1 = *((_QWORD *)a1 + 1);
  *(_WORD *)v10 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  PciReadDeviceConfig(v1, v10, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v3 = *a1;
  *(_WORD *)v11 = 0;
  if ( !v3 || ((v3 - 1) & 0xFFFFFFF9) == 0 && v3 != 3 )
  {
    PciReadDeviceConfig(v1, v11, *(unsigned __int8 *)(v1 + 64) + 16, 2u);
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 36), 0, (unsigned __int8 *)&v14) >= 0
    && (_DWORD)v14 == *(_DWORD *)(v1 + 40) )
  {
    v4 = *(_QWORD *)(v1 + 1744);
    if ( (v4 & 0x10000000000LL) != 0 || BYTE4(v14) == *(_BYTE *)(v1 + 44) )
    {
      if ( (v4 & 0x80400000) != 0 || v15 == *(_DWORD *)(v1 + 48) )
      {
        goto LABEL_9;
      }
      if ( *(_DWORD *)(v1 + 1368) == 4
        && *(_DWORD *)(v1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(v1 + 1712), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v1 + 1744), 0x80000000uLL);
LABEL_9:
        v5 = *a1;
        *((_WORD *)a1 + 8) = *(_WORD *)v10;
        if ( !v5 || ((v5 - 1) & 0xFFFFFFF9) == 0 && v5 != 3 )
        {
          *((_WORD *)a1 + 16) = *(_WORD *)v11;
        }
        _InterlockedIncrement(&PciDebugExpressCompatibilitySaveDone);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement(&PciDebugExpressCompatibilitySaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v12 = PciDebugExpressCompatibilitySaveNotDone;
    v18 = &v12;
    v13 = PciDebugExpressCompatibilitySaveDone;
    v20 = &v13;
    v19 = v8;
    v21 = v8;
    tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_14004F509, v8, v9, v8, &v17);
  }
  return 0LL;
}
