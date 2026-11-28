/*
 * XREFs of ExpressApplyHPXSettings @ 0x140032F0C
 * Callers:
 *     PciApplyHPX @ 0x1400175B0 (PciApplyHPX.c)
 * Callees:
 *     PciReleaseSpinLockAtHighLevel @ 0x1400037D0 (PciReleaseSpinLockAtHighLevel.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x140010260 (PciAcquireSpinLockAtHighLevel.c)
 */

__int64 __fastcall ExpressApplyHPXSettings(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int8 v25[16]; // [rsp+20h] [rbp-10h] BYREF
  KIRQL v26; // [rsp+60h] [rbp+30h] BYREF
  __int16 v27; // [rsp+70h] [rbp+40h] BYREF
  int v28; // [rsp+78h] [rbp+48h] BYREF

  *(_DWORD *)v25 = 0;
  v27 = 0;
  v26 = 0;
  v28 = 0;
  if ( !a1 )
    return 3221225659LL;
  v4 = (__int64 *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  if ( !*(_QWORD *)(v5 + 224) || (*(_BYTE *)a2 & 4) == 0 )
    return 3221225659LL;
  v6 = v4;
  if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0LL )
  {
    if ( ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) == 0 )
      goto LABEL_12;
    v6 = (__int64 *)(a1 + 8);
  }
  v7 = *v4;
  v4 = v6;
  v8 = *(_QWORD *)(v7 + 216);
  if ( v8 )
  {
    if ( (*(_BYTE *)(v8 + 1586) & 1) != 0
      && (PciSystemWideHackFlags & 0x80u) == 0LL
      && LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 6
      && HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) < 3 )
    {
      v4 = (__int64 *)(a1 + 8);
      goto LABEL_12;
    }
    return 3221225659LL;
  }
LABEL_12:
  v9 = *(unsigned __int16 *)(a1 + 112);
  if ( (_WORD)v9 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( !_bittest64((const signed __int64 *)(v10 + 1744), 0x2Cu) )
    {
      PciReadDeviceConfig(v10, (unsigned __int8 *)&v28, v9 + 8, 4u);
      v11 = *(unsigned __int16 *)(a1 + 112) + 8;
      v12 = *v4;
      v28 = *(_DWORD *)(a2 + 12) | v28 & *(_DWORD *)(a2 + 8);
      PciWriteDeviceConfig(v12, (unsigned __int8 *)&v28, v11, 4u);
      PciReadDeviceConfig(*v4, (unsigned __int8 *)&v28, *(unsigned __int16 *)(a1 + 112) + 12, 4u);
      v13 = *(unsigned __int16 *)(a1 + 112) + 12;
      v14 = *v4;
      v28 = *(_DWORD *)(a2 + 20) | v28 & *(_DWORD *)(a2 + 16);
      PciWriteDeviceConfig(v14, (unsigned __int8 *)&v28, v13, 4u);
      PciReadDeviceConfig(*v4, (unsigned __int8 *)&v28, *(unsigned __int16 *)(a1 + 112) + 20, 4u);
      v15 = *(unsigned __int16 *)(a1 + 112) + 20;
      v16 = *v4;
      v28 = *(_DWORD *)(a2 + 28) | v28 & *(_DWORD *)(a2 + 24);
      PciWriteDeviceConfig(v16, (unsigned __int8 *)&v28, v15, 4u);
      PciReadDeviceConfig(*v4, (unsigned __int8 *)&v28, *(unsigned __int16 *)(a1 + 112) + 24, 4u);
      v17 = *(unsigned __int16 *)(a1 + 112) + 24;
      v18 = *v4;
      v28 = *(_DWORD *)(a2 + 36) | v28 & *(_DWORD *)(a2 + 32);
      PciWriteDeviceConfig(v18, (unsigned __int8 *)&v28, v17, 4u);
      if ( *(_DWORD *)a1 == 7 )
      {
        PciReadDeviceConfig(*v4, (unsigned __int8 *)&v28, *(unsigned __int16 *)(a1 + 112) + 52, 4u);
        v19 = *(unsigned __int16 *)(a1 + 112) + 52;
        v20 = *v4;
        v28 = *(_DWORD *)(a2 + 60) | v28 & *(_DWORD *)(a2 + 56);
        PciWriteDeviceConfig(v20, (unsigned __int8 *)&v28, v19, 4u);
        PciReadDeviceConfig(*v4, (unsigned __int8 *)&v28, *(unsigned __int16 *)(a1 + 112) + 48, 4u);
        v21 = *(unsigned __int16 *)(a1 + 112) + 48;
        v22 = *v4;
        v28 = *(_DWORD *)(a2 + 68) | v28 & *(_DWORD *)(a2 + 64);
        PciWriteDeviceConfig(v22, (unsigned __int8 *)&v28, v21, 4u);
      }
      PciReadDeviceConfig(*v4, (unsigned __int8 *)&v27, *(unsigned __int8 *)(*v4 + 64) + 8, 2u);
      PciReadDeviceConfig(*v4, v25, *(unsigned __int8 *)(*v4 + 64) + 4, 4u);
      v27 = *(_WORD *)(a2 + 44) | v27 & *(_WORD *)(a2 + 40);
      if ( (unsigned __int8)((unsigned __int8)v27 >> 5) > (unsigned __int8)(v25[0] & 7) )
        v27 = v27 & 0xFF1F | (32 * (v25[0] & 7));
      PciWriteDeviceConfig(*v4, (unsigned __int8 *)&v27, *(unsigned __int8 *)(*v4 + 64) + 8, 2u);
      PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), &v26);
      PciReadDeviceConfig(*v4, (unsigned __int8 *)&v28, *(unsigned __int8 *)(*v4 + 64) + 16, 2u);
      v23 = *v4;
      v28 = *(_DWORD *)(a2 + 52) | v28 & *(_DWORD *)(a2 + 48);
      PciWriteDeviceConfig(v23, (unsigned __int8 *)&v28, *(unsigned __int8 *)(v23 + 64) + 16, 2u);
      PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(*(_QWORD *)(a1 + 72) + 24LL), v26);
    }
  }
  return 0LL;
}
