/*
 * XREFs of PciUpdateSaveRestoreData
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDeviceSaveRestoreConfigSpace
 *     PciDeviceStartWorker
 *     PciPowerDownDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciReadDeviceConfig
 *     PciReadSlotIdData
 */

char __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  char v4; // al
  char v5; // al
  int SlotIdData; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int16 v11; // ax
  int v13; // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+34h] [rbp-25h] BYREF
  __int64 v15; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int8 v16[8]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+48h] [rbp-11h] BYREF
  int v18; // [rsp+50h] [rbp-9h]
  __int16 v19; // [rsp+54h] [rbp-5h]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp+7h] BYREF
  int *v21; // [rsp+80h] [rbp+27h]
  __int64 v22; // [rsp+88h] [rbp+2Fh]
  int *v23; // [rsp+90h] [rbp+37h]
  __int64 v24; // [rsp+98h] [rbp+3Fh]

  v17 = 0LL;
  v18 = 0;
  v19 = 0;
  v15 = 0LL;
  *(_WORD *)v16 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, 4u, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v15 + 2, 0xCu, 1u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v15 + 3, 0xDu, 1u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v15 + 4, 0x3Cu, 1u);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 == 1 || v4 == 2 )
  {
    PciReadDeviceConfig(a1, v16, 0x19u, 1u);
    PciReadDeviceConfig(a1, &v16[1], 0x1Au, 1u);
    if ( !v16[0] && !v16[1] )
    {
      v16[0] = *(_BYTE *)(a1 + 1360);
      v16[1] = *(_BYTE *)(a1 + 1361);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v15 + 6, 0x3Eu, 2u);
  }
  v5 = *(_BYTE *)(a1 + 52);
  if ( (v5 == 1 || v5 == 2) && (*(_DWORD *)(a1 + 1744) & 0x1000400) != 0 )
  {
    v11 = *(_WORD *)(a1 + 1358) & 4;
    if ( v11 )
    {
      HIWORD(v15) |= v11;
    }
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 36), 0, (unsigned __int8 *)&v17);
  if ( SlotIdData >= 0 )
  {
    LOWORD(SlotIdData) = *(_WORD *)(a1 + 40);
    if ( (_WORD)v17 == (_WORD)SlotIdData )
    {
      LOWORD(SlotIdData) = *(_WORD *)(a1 + 42);
      if ( WORD1(v17) == (_WORD)SlotIdData )
      {
        v7 = *(_QWORD *)(a1 + 1744);
        if ( (v7 & 0x10000000000LL) != 0 || (LOBYTE(SlotIdData) = *(_BYTE *)(a1 + 44), BYTE4(v17) == (_BYTE)SlotIdData) )
        {
          if ( (v7 & 0x80400000) != 0 )
          {
            goto LABEL_13;
          }
          LOWORD(SlotIdData) = *(_WORD *)(a1 + 48);
          if ( (_WORD)v18 == (_WORD)SlotIdData )
          {
            LOWORD(SlotIdData) = *(_WORD *)(a1 + 50);
            if ( HIWORD(v18) == (_WORD)SlotIdData )
            {
              goto LABEL_13;
            }
          }
          if ( *(_DWORD *)(a1 + 1368) == 4
            && *(_DWORD *)(a1 + 1420) == 3
            && !_bittest64((const signed __int64 *)(a1 + 1712), 0x28u) )
          {
            _InterlockedOr64((volatile signed __int64 *)(a1 + 1744), 0x80000000uLL);
LABEL_13:
            LOWORD(SlotIdData) = *(_WORD *)v16;
            *(_QWORD *)a2 = v15;
            *(_WORD *)(a2 + 8) = SlotIdData;
            _InterlockedIncrement(&PciDebugSaveDone);
            return SlotIdData;
          }
        }
      }
    }
  }
  _InterlockedIncrement(&PciDebugSaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 )
  {
    LOBYTE(SlotIdData) = tlgKeywordOn();
    if ( (_BYTE)SlotIdData )
    {
      v13 = PciDebugSaveNotDone;
      v21 = &v13;
      v14 = PciDebugSaveDone;
      v23 = &v14;
      v22 = 4LL;
      v24 = 4LL;
      LOBYTE(SlotIdData) = tlgWriteTransfer_EtwWriteTransfer(v8, (unsigned __int8 *)dword_14004F35E, v9, v10, 4u, &v20);
    }
  }
  return SlotIdData;
}
