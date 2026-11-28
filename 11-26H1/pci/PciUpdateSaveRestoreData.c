/*
 * XREFs of PciUpdateSaveRestoreData @ 0x140005E60
 * Callers:
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDeviceSaveRestoreConfigSpace @ 0x14002AA74 (PciDeviceSaveRestoreConfigSpace.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  char v4; // al
  char v5; // al
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  __int16 v13; // ax
  int v14; // [rsp+30h] [rbp-29h] BYREF
  int v15; // [rsp+34h] [rbp-25h] BYREF
  __int64 v16; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 v17; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+48h] [rbp-11h] BYREF
  int v19; // [rsp+50h] [rbp-9h]
  __int16 v20; // [rsp+54h] [rbp-5h]
  __int64 v21[8]; // [rsp+60h] [rbp+7h] BYREF

  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  v16 = 0LL;
  v17 = 0;
  PciReadDeviceConfig(a1, &v16, 4LL, 2LL);
  PciReadDeviceConfig(a1, (char *)&v16 + 2, 12LL, 1LL);
  PciReadDeviceConfig(a1, (char *)&v16 + 3, 13LL, 1LL);
  PciReadDeviceConfig(a1, (char *)&v16 + 4, 60LL, 1LL);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 == 1 || v4 == 2 )
  {
    PciReadDeviceConfig(a1, &v17, 25LL, 1LL);
    PciReadDeviceConfig(a1, (char *)&v17 + 1, 26LL, 1LL);
    if ( !v17 )
      v17 = *(_WORD *)(a1 + 1360);
    PciReadDeviceConfig(a1, (char *)&v16 + 6, 62LL, 2LL);
  }
  v5 = *(_BYTE *)(a1 + 52);
  if ( (v5 == 1 || v5 == 2) && (*(_DWORD *)(a1 + 1744) & 0x1000400) != 0 )
  {
    v13 = *(_WORD *)(a1 + 1358) & 4;
    if ( v13 )
      HIWORD(v16) |= v13;
  }
  result = PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 36), 0LL, &v18);
  if ( (int)result >= 0 )
  {
    result = *(unsigned __int16 *)(a1 + 40);
    if ( (_WORD)v18 == (_WORD)result )
    {
      result = *(unsigned __int16 *)(a1 + 42);
      if ( WORD1(v18) == (_WORD)result )
      {
        v8 = *(_QWORD *)(a1 + 1744);
        if ( (v8 & 0x10000000000LL) != 0 || (result = *(unsigned __int8 *)(a1 + 44), BYTE4(v18) == (_BYTE)result) )
        {
          if ( (v8 & 0x80400000) != 0 )
            goto LABEL_13;
          result = *(unsigned __int16 *)(a1 + 48);
          if ( (_WORD)v19 == (_WORD)result )
          {
            result = *(unsigned __int16 *)(a1 + 50);
            if ( HIWORD(v19) == (_WORD)result )
              goto LABEL_13;
          }
          if ( *(_DWORD *)(a1 + 1368) == 4
            && *(_DWORD *)(a1 + 1420) == 3
            && !_bittest64((const signed __int64 *)(a1 + 1712), 0x28u) )
          {
            _InterlockedOr64((volatile signed __int64 *)(a1 + 1744), 0x80000000uLL);
LABEL_13:
            result = v17;
            *(_QWORD *)a2 = v16;
            *(_WORD *)(a2 + 8) = result;
            _InterlockedIncrement(&PciDebugSaveDone);
            return result;
          }
        }
      }
    }
  }
  _InterlockedIncrement(&PciDebugSaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 )
  {
    result = tlgKeywordOn(v8, v7, v9);
    if ( (_BYTE)result )
    {
      v14 = PciDebugSaveNotDone;
      v21[4] = (__int64)&v14;
      v15 = PciDebugSaveDone;
      v21[6] = (__int64)&v15;
      v21[5] = 4LL;
      v21[7] = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(v10, (int)&dword_14004F35E, v11, v12, 4u, (__int64)v21);
    }
  }
  return result;
}
