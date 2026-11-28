/*
 * XREFs of ExpressRestorePortRegisters @ 0x140006FB4
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciSaveRestoreExpressPort @ 0x14007D294 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     PciReleaseSpinLockAtHighLevel @ 0x1400037D0 (PciReleaseSpinLockAtHighLevel.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciApplyHPX @ 0x1400175B0 (PciApplyHPX.c)
 *     PciNpemControlRestore @ 0x140039208 (PciNpemControlRestore.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  unsigned int v4; // ecx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int16 v13; // dx
  int v15; // ecx
  __int64 v16; // rbx
  KIRQL v17; // r14
  __int64 v18; // rcx
  unsigned __int8 *v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int8 v25[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int8 v26[4]; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int8 v27[8]; // [rsp+28h] [rbp-28h] BYREF
  _WORD *v28; // [rsp+30h] [rbp-20h] BYREF
  __int128 v29; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v25 = 0;
  *(_WORD *)v26 = 0;
  v29 = 0LL;
  *(_WORD *)v27 = 0;
  v28 = 0LL;
  PciWriteDeviceConfig(v3, (unsigned __int8 *)(a1 + 42), *(unsigned __int8 *)(v3 + 64) + 8, 2u);
  v4 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || ((v4 - 1) & 0xFFFFFFF9) == 0 && v4 != 3 )
  {
    v16 = *(_QWORD *)(a1 + 72);
    v17 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 24));
    do
    {
      v18 = *(_QWORD *)(a1 + 8);
      *(_WORD *)v25 = *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL);
      PciWriteDeviceConfig(v18, v25, *(unsigned __int8 *)(v18 + 64) + 16, 2u);
    }
    while ( (*(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) & 3) != (v25[0] & 3) );
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      PciWriteDeviceConfig(
        *(_QWORD *)(a1 + 8),
        (unsigned __int8 *)(*(_QWORD *)(a1 + 72) + 18LL),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 48,
        2u);
    PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(*(_QWORD *)(a1 + 72) + 24LL), v17);
  }
  v5 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 || v5 <= 0xA && (v15 = 1698, _bittest(&v15, v5)) )
  {
    v6 = *(unsigned __int16 *)(a1 + 2556);
    if ( (_WORD)v6 )
    {
      if ( *(_BYTE *)(a1 + 2558) )
        PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 2564), v6 + 4, 4u);
    }
  }
  v7 = *(unsigned __int16 *)(a1 + 2570);
  if ( (_WORD)v7 && *(_BYTE *)(a1 + 2572) )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v29 + 8, v7 + 8, 8u);
    v19 = (unsigned __int8 *)(a1 + 2584);
    if ( DWORD2(v29) != *(_DWORD *)(a1 + 2584)
      && ((BYTE8(v29) & 1) != 0 || (BYTE8(v29) & 2) != 0 || (BYTE8(v29) & 4) != 0 || (BYTE8(v29) & 8) != 0) )
    {
      *(_QWORD *)v19 = *((_QWORD *)&v29 + 1);
    }
    else
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v19, *(unsigned __int16 *)(a1 + 2570) + 8, 8u);
    }
  }
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 46),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 64LL) + 40,
      2u);
  v8 = *(unsigned __int16 *)(a1 + 328);
  if ( (_WORD)v8 && (*(_DWORD *)(a1 + 2904) & 1) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), *(unsigned __int8 **)(a1 + 2648), v8 + 12, *(_DWORD *)(a1 + 2644));
    v28 = *(_WORD **)(a1 + 2648);
    *v28 |= 1u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v28, *(unsigned __int16 *)(a1 + 328) + 12, 2u);
    *v28 &= ~1u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2904), 0xFFFFFFFE);
  }
  v9 = *(unsigned __int16 *)(a1 + 268);
  if ( (_WORD)v9 && (*(_DWORD *)(a1 + 2904) & 2) != 0 )
  {
    PciWriteDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 272),
      v9 + 6 + ((*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1744LL) & 0x1000000000000LL) != 0 ? 2 : 0),
      2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2904), 0xFFFFFFFD);
  }
  v10 = *(unsigned __int16 *)(a1 + 292);
  if ( (_WORD)v10 && (*(_DWORD *)(a1 + 2904) & 4) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 304), v10 + 8, 4u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2904), 0xFFFFFFFB);
  }
  if ( (*(_DWORD *)(a1 + 2904) & 8) != 0 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v26, *(unsigned __int16 *)(a1 + 400) + 8, 2u);
    if ( (v26[0] & 1) == 0 )
    {
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 412), *(unsigned __int16 *)(a1 + 400) + 16, 2u);
      v20 = *(unsigned __int16 *)(a1 + 400) + 8;
      *(_WORD *)v27 = v26[0] & 8 | *(_WORD *)(a1 + 402) & 0xFFF7;
      PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), v27, v20, 2u);
    }
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2904), 0xFFFFFFF7);
  }
  if ( (*(_DWORD *)(a1 + 2904) & 0x10) != 0 )
  {
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 276), *(unsigned __int16 *)(a1 + 274) + 6, 2u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 2904), 0xFFFFFFEF);
  }
  PciApplyHPX(*(_QWORD *)(a1 + 8));
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_QWORD *)(v11 + 216);
  if ( v12 )
  {
    v13 = *(_WORD *)(v12 + 332);
  }
  else
  {
    v21 = *(_QWORD *)(v11 + 208);
    if ( !v21 )
      return 0LL;
    v13 = *(_WORD *)(v21 + 84);
  }
  if ( v13 )
  {
    if ( v12 )
    {
      v22 = v12 + 352;
    }
    else
    {
      v23 = *(_QWORD *)(v11 + 208);
      if ( !v23 )
        return 0LL;
      v22 = v23 + 104;
    }
    if ( v22 )
    {
      if ( v12 )
      {
        v1 = v12 + 352;
      }
      else
      {
        v24 = *(_QWORD *)(v11 + 208);
        if ( v24 )
          v1 = v24 + 104;
      }
      PciNpemControlRestore(v1);
    }
  }
  return 0LL;
}
