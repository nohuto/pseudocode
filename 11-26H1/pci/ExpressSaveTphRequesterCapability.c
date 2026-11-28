/*
 * XREFs of ExpressSaveTphRequesterCapability @ 0x14000FAEC
 * Callers:
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     ExpressSaveTphStEntries @ 0x140010040 (ExpressSaveTphStEntries.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ExpressSaveTphMsiXStEntries @ 0x14003ADC0 (ExpressSaveTphMsiXStEntries.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressSaveTphRequesterCapability(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // ebx
  int v9; // eax
  int v11; // r8d
  int v12; // r9d
  int v13; // [rsp+30h] [rbp-19h] BYREF
  int v14; // [rsp+34h] [rbp-15h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  int v16; // [rsp+40h] [rbp-9h]
  __int16 v17; // [rsp+44h] [rbp-5h]
  __int64 v18[8]; // [rsp+50h] [rbp+7h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 2522);
  v2 = a1 + 2528;
  v4 = *(_QWORD *)(a1 + 8);
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  PciReadDeviceConfig(v4, (unsigned __int8 *)v2, v1, 0xCu);
  v7 = (HIWORD(*(_DWORD *)(v2 + 4)) & 0x7FFu) + 1;
  switch ( (*(_DWORD *)(v2 + 4) >> 9) & 3 )
  {
    case 0:
      v8 = 0;
LABEL_6:
      if ( (int)PciReadSlotIdData(
                  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL),
                  *(unsigned int *)(*(_QWORD *)(a1 + 8) + 36LL),
                  0,
                  (__int64)&v15) >= 0
        && PciIsSameDevice(*(_QWORD *)(a1 + 8), (__int64)&v15) )
      {
        *(_BYTE *)(a1 + 2524) = 1;
        _InterlockedIncrement(&PciDebugTphSaveDone);
        return v8;
      }
      goto LABEL_10;
    case 1:
      v9 = ExpressSaveTphStEntries(a1, v7);
      break;
    case 2:
      v9 = ExpressSaveTphMsiXStEntries(a1, v7);
      break;
    default:
      v8 = -1073741811;
      goto LABEL_10;
  }
  v8 = v9;
  if ( v9 >= 0 )
    goto LABEL_6;
LABEL_10:
  *(_BYTE *)(a1 + 2524) = 0;
  _InterlockedIncrement(&PciDebugTphSaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 && (unsigned __int8)tlgKeywordOn(v5, v7, v6) )
  {
    v13 = PciDebugTphSaveNotDone;
    v18[5] = 4LL;
    v18[4] = (__int64)&v13;
    v14 = PciDebugTphSaveDone;
    v18[6] = (__int64)&v14;
    v18[7] = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(4, (int)&dword_14004F79C, v11, v12, 4u, (__int64)v18);
  }
  return v8;
}
