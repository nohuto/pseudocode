/*
 * XREFs of ExpressSavePortRegisters @ 0x140005870
 * Callers:
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 *     PciDeviceSaveRestoreConfigSpace @ 0x14002AA74 (PciDeviceSaveRestoreConfigSpace.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciSaveRestoreExpressPort @ 0x14007D294 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000FAEC (ExpressSaveTphRequesterCapability.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __chkstk_0 @ 0x14003E147 (__chkstk_0.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  _WORD *v3; // rsi
  unsigned int v4; // ecx
  unsigned __int8 v5; // al
  int v6; // eax
  unsigned int v7; // eax
  int v8; // r14d
  int v9; // ecx
  unsigned __int64 v10; // r9
  __int64 v11; // rax
  void *v12; // rsp
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned int v20; // eax
  KIRQL v22; // r14
  int v23; // ecx
  int v24; // r8d
  int v25; // r9d
  KIRQL v26; // al
  __int64 v27; // rcx
  _WORD v28[2]; // [rsp+30h] [rbp+0h] BYREF
  __int16 v29; // [rsp+34h] [rbp+4h] BYREF
  _WORD v30[2]; // [rsp+38h] [rbp+8h] BYREF
  __int16 v31; // [rsp+3Ch] [rbp+Ch] BYREF
  _WORD v32[2]; // [rsp+40h] [rbp+10h] BYREF
  __int16 v33; // [rsp+44h] [rbp+14h] BYREF
  _WORD v34[2]; // [rsp+48h] [rbp+18h] BYREF
  int v35; // [rsp+4Ch] [rbp+1Ch] BYREF
  int v36; // [rsp+50h] [rbp+20h] BYREF
  int v37; // [rsp+54h] [rbp+24h] BYREF
  __int64 v38; // [rsp+58h] [rbp+28h] BYREF
  __int64 v39; // [rsp+60h] [rbp+30h] BYREF
  int v40; // [rsp+68h] [rbp+38h]
  __int16 v41; // [rsp+6Ch] [rbp+3Ch]
  __int128 v42; // [rsp+70h] [rbp+40h] BYREF
  __int64 v43[8]; // [rsp+80h] [rbp+50h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v29 = 0;
  v39 = 0LL;
  v40 = 0;
  v41 = 0;
  v3 = 0LL;
  PciReadDeviceConfig(v1, &v29, (unsigned int)*(unsigned __int8 *)(v1 + 64) + 8, 2LL);
  v4 = *(_DWORD *)a1;
  v30[0] = 0;
  v31 = 0;
  if ( !v4 || ((v4 - 1) & 0xFFFFFFF9) == 0 && v4 != 3 )
  {
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      v30,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 16,
      2LL);
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      PciReadDeviceConfig(
        *(_QWORD *)(a1 + 8),
        &v31,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48,
        2LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v22);
  }
  v5 = *(_BYTE *)(a1 + 40) & 0xF;
  v32[0] = 0;
  if ( v5 >= 2u )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      v32,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 40,
      2LL);
  v6 = *(unsigned __int16 *)(a1 + 2570);
  v42 = 0LL;
  if ( (_WORD)v6 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (char *)&v42 + 8, (unsigned int)(v6 + 8), 8LL);
  v7 = *(_DWORD *)a1;
  v8 = 1698;
  v38 = 0LL;
  if ( (!v7 || v7 <= 0xA && _bittest(&v8, v7)) && *(_WORD *)(a1 + 2556) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v38, *(unsigned __int16 *)(a1 + 2556), 8LL);
  v9 = *(unsigned __int16 *)(a1 + 328);
  if ( (_WORD)v9 )
  {
    v10 = *(unsigned int *)(a1 + 2644);
    v11 = v10 + 15;
    if ( v10 + 15 < v10 )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
    v3 = v28;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, (unsigned int)(v9 + 12), v10);
  }
  v13 = *(unsigned __int16 *)(a1 + 268);
  v28[0] = 0;
  if ( (_WORD)v13 )
  {
    v27 = *(_QWORD *)(a1 + 8);
    if ( _bittest64((const signed __int64 *)(v27 + 1744), 0x30u) )
      PciReadDeviceConfig(v27, v28, (unsigned int)(v13 + 8), 2LL);
    else
      PciReadDeviceConfig(v27, v28, (unsigned int)(v13 + 6), 2LL);
  }
  v14 = *(unsigned __int16 *)(a1 + 292);
  v35 = 0;
  if ( (_WORD)v14 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v35, (unsigned int)(v14 + 8), 4LL);
  v33 = 0;
  if ( *(_BYTE *)(a1 + 415) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v33, (unsigned int)*(unsigned __int16 *)(a1 + 400) + 8, 2LL);
  v15 = *(unsigned __int16 *)(a1 + 274);
  v34[0] = 0;
  if ( (_WORD)v15 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v34, (unsigned int)(v15 + 6), 2LL);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(unsigned int *)(v1 + 36), 0LL, &v39) >= 0
    && (_DWORD)v39 == *(_DWORD *)(v1 + 40) )
  {
    v17 = *(_QWORD *)(v1 + 1744);
    if ( (v17 & 0x10000000000LL) != 0 || BYTE4(v39) == *(_BYTE *)(v1 + 44) )
    {
      if ( (v17 & 0x80400000) != 0 || v40 == *(_DWORD *)(v1 + 48) )
        goto LABEL_27;
      if ( *(_DWORD *)(v1 + 1368) == 4
        && *(_DWORD *)(v1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(v1 + 1712), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v1 + 1744), 0x80000000uLL);
LABEL_27:
        v19 = *(_DWORD *)a1;
        *(_WORD *)(a1 + 42) = v29;
        if ( !v19 || ((v19 - 1) & 0xFFFFFFF9) == 0 && v19 != 3 )
        {
          v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
          *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v30[0];
          if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
            *(_WORD *)(*(_QWORD *)(a1 + 72) + 18LL) = v31;
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v26);
        }
        if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
          *(_WORD *)(a1 + 46) = v32[0];
        if ( *(_WORD *)(a1 + 2522) )
          ExpressSaveTphRequesterCapability(a1);
        if ( *(_WORD *)(a1 + 2570) )
        {
          *(_QWORD *)(a1 + 2584) = *((_QWORD *)&v42 + 1);
          *(_BYTE *)(a1 + 2572) = 1;
        }
        v20 = *(_DWORD *)a1;
        if ( (!*(_DWORD *)a1 || v20 <= 0xA && _bittest(&v8, v20)) && *(_WORD *)(a1 + 2556) )
        {
          *(_QWORD *)(a1 + 2560) = v38;
          *(_BYTE *)(a1 + 2558) = 1;
        }
        if ( *(_WORD *)(a1 + 328) )
        {
          memmove(*(void **)(a1 + 2648), v3, *(unsigned int *)(a1 + 2644));
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 1u);
        }
        if ( *(_WORD *)(a1 + 268) )
        {
          *(_WORD *)(a1 + 272) = v28[0];
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 2u);
        }
        if ( *(_WORD *)(a1 + 292) )
        {
          *(_DWORD *)(a1 + 304) = v35;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 4u);
        }
        if ( *(_BYTE *)(a1 + 415) )
        {
          *(_WORD *)(a1 + 402) = v33;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 8u);
        }
        if ( *(_WORD *)(a1 + 274) )
        {
          *(_WORD *)(a1 + 276) = v34[0];
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 0x10u);
        }
        _InterlockedIncrement(&PciDebugExpressNativeSaveDone);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement(&PciDebugExpressNativeSaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 && (unsigned __int8)tlgKeywordOn(v17, v16, v18) )
  {
    v36 = PciDebugExpressNativeSaveNotDone;
    v43[4] = (__int64)&v36;
    v37 = PciDebugExpressNativeSaveDone;
    v43[6] = (__int64)&v37;
    v43[5] = 4LL;
    v43[7] = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v23, (int)&dword_14004F549, v24, v25, 4u, (__int64)v43);
  }
  return 0LL;
}
