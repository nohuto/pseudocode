/*
 * XREFs of ExpressSavePortRegisters
 * Callers:
 *     PciDevice_Stop
 *     PciDeviceSaveRestoreConfigSpace
 *     PciPowerDownDevice
 *     PciSaveRestoreExpressPort
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExpressSaveTphRequesterCapability
 *     memmove
 *     PciReadDeviceConfig
 *     PciReadSlotIdData
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v3; // rsi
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
  __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  KIRQL v20; // r14
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  KIRQL v24; // al
  __int64 v25; // rcx
  unsigned __int8 v26[4]; // [rsp+30h] [rbp+0h] BYREF
  unsigned __int8 v27[4]; // [rsp+34h] [rbp+4h] BYREF
  unsigned __int8 v28[4]; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int8 v29[4]; // [rsp+3Ch] [rbp+Ch] BYREF
  unsigned __int8 v30[4]; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int8 v31[4]; // [rsp+44h] [rbp+14h] BYREF
  unsigned __int8 v32[4]; // [rsp+48h] [rbp+18h] BYREF
  int v33; // [rsp+4Ch] [rbp+1Ch] BYREF
  int v34; // [rsp+50h] [rbp+20h] BYREF
  int v35; // [rsp+54h] [rbp+24h] BYREF
  __int64 v36; // [rsp+58h] [rbp+28h] BYREF
  __int64 v37; // [rsp+60h] [rbp+30h] BYREF
  int v38; // [rsp+68h] [rbp+38h]
  __int16 v39; // [rsp+6Ch] [rbp+3Ch]
  __int128 v40; // [rsp+70h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+80h] [rbp+50h] BYREF
  int *v42; // [rsp+A0h] [rbp+70h]
  __int64 v43; // [rsp+A8h] [rbp+78h]
  int *v44; // [rsp+B0h] [rbp+80h]
  __int64 v45; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v27 = 0;
  v37 = 0LL;
  v38 = 0;
  v39 = 0;
  v3 = 0LL;
  PciReadDeviceConfig(v1, v27, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v4 = *(_DWORD *)a1;
  *(_WORD *)v28 = 0;
  *(_WORD *)v29 = 0;
  if ( !v4 || ((v4 - 1) & 0xFFFFFFF9) == 0 && v4 != 3 )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 16, 2u);
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v29, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48, 2u);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v20);
  }
  v5 = *(_BYTE *)(a1 + 40) & 0xF;
  *(_WORD *)v30 = 0;
  if ( v5 >= 2u )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v30, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 40, 2u);
  }
  v6 = *(unsigned __int16 *)(a1 + 2570);
  v40 = 0LL;
  if ( (_WORD)v6 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v40 + 8, v6 + 8, 8u);
  }
  v7 = *(_DWORD *)a1;
  v8 = 1698;
  v36 = 0LL;
  if ( (!v7 || v7 <= 0xA && _bittest(&v8, v7)) && *(_WORD *)(a1 + 2556) )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v36, *(unsigned __int16 *)(a1 + 2556), 8u);
  }
  v9 = *(unsigned __int16 *)(a1 + 328);
  if ( (_WORD)v9 )
  {
    v10 = *(unsigned int *)(a1 + 2644);
    v11 = v10 + 15;
    if ( v10 + 15 < v10 )
    {
      v11 = 0xFFFFFFFFFFFFFF0LL;
    }
    v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
    v3 = v26;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v26, v9 + 12, v10);
  }
  v13 = *(unsigned __int16 *)(a1 + 268);
  *(_WORD *)v26 = 0;
  if ( (_WORD)v13 )
  {
    v25 = *(_QWORD *)(a1 + 8);
    if ( _bittest64((const signed __int64 *)(v25 + 1744), 0x30u) )
    {
      PciReadDeviceConfig(v25, v26, v13 + 8, 2u);
    }
    else
    {
      PciReadDeviceConfig(v25, v26, v13 + 6, 2u);
    }
  }
  v14 = *(unsigned __int16 *)(a1 + 292);
  v33 = 0;
  if ( (_WORD)v14 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v33, v14 + 8, 4u);
  }
  *(_WORD *)v31 = 0;
  if ( *(_BYTE *)(a1 + 415) )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v31, *(unsigned __int16 *)(a1 + 400) + 8, 2u);
  }
  v15 = *(unsigned __int16 *)(a1 + 274);
  *(_WORD *)v32 = 0;
  if ( (_WORD)v15 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v32, v15 + 6, 2u);
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 36), 0, (unsigned __int8 *)&v37) >= 0
    && (_DWORD)v37 == *(_DWORD *)(v1 + 40) )
  {
    v16 = *(_QWORD *)(v1 + 1744);
    if ( (v16 & 0x10000000000LL) != 0 || BYTE4(v37) == *(_BYTE *)(v1 + 44) )
    {
      if ( (v16 & 0x80400000) != 0 || v38 == *(_DWORD *)(v1 + 48) )
      {
        goto LABEL_27;
      }
      if ( *(_DWORD *)(v1 + 1368) == 4
        && *(_DWORD *)(v1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(v1 + 1712), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(v1 + 1744), 0x80000000uLL);
LABEL_27:
        v17 = *(_DWORD *)a1;
        *(_WORD *)(a1 + 42) = *(_WORD *)v27;
        if ( !v17 || ((v17 - 1) & 0xFFFFFFF9) == 0 && v17 != 3 )
        {
          v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
          *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = *(_WORD *)v28;
          if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
          {
            *(_WORD *)(*(_QWORD *)(a1 + 72) + 18LL) = *(_WORD *)v29;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v24);
        }
        if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
        {
          *(_WORD *)(a1 + 46) = *(_WORD *)v30;
        }
        if ( *(_WORD *)(a1 + 2522) )
        {
          ExpressSaveTphRequesterCapability(a1);
        }
        if ( *(_WORD *)(a1 + 2570) )
        {
          *(_QWORD *)(a1 + 2584) = *((_QWORD *)&v40 + 1);
          *(_BYTE *)(a1 + 2572) = 1;
        }
        v18 = *(_DWORD *)a1;
        if ( (!*(_DWORD *)a1 || v18 <= 0xA && _bittest(&v8, v18)) && *(_WORD *)(a1 + 2556) )
        {
          *(_QWORD *)(a1 + 2560) = v36;
          *(_BYTE *)(a1 + 2558) = 1;
        }
        if ( *(_WORD *)(a1 + 328) )
        {
          memmove(*(void **)(a1 + 2648), v3, *(unsigned int *)(a1 + 2644));
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 1u);
        }
        if ( *(_WORD *)(a1 + 268) )
        {
          *(_WORD *)(a1 + 272) = *(_WORD *)v26;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 2u);
        }
        if ( *(_WORD *)(a1 + 292) )
        {
          *(_DWORD *)(a1 + 304) = v33;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 4u);
        }
        if ( *(_BYTE *)(a1 + 415) )
        {
          *(_WORD *)(a1 + 402) = *(_WORD *)v31;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 8u);
        }
        if ( *(_WORD *)(a1 + 274) )
        {
          *(_WORD *)(a1 + 276) = *(_WORD *)v32;
          _InterlockedOr((volatile signed __int32 *)(a1 + 2904), 0x10u);
        }
        _InterlockedIncrement(&PciDebugExpressNativeSaveDone);
        return 0LL;
      }
    }
  }
  _InterlockedIncrement(&PciDebugExpressNativeSaveNotDone);
  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v34 = PciDebugExpressNativeSaveNotDone;
    v42 = &v34;
    v35 = PciDebugExpressNativeSaveDone;
    v44 = &v35;
    v43 = 4LL;
    v45 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v21, (unsigned __int8 *)dword_14004F549, v22, v23, 4u, &v41);
  }
  return 0LL;
}
