/*
 * XREFs of PciControlAer @ 0x14002A5C4
 * Callers:
 *     PciBridgeInterface_ControlAer @ 0x1400276D0 (PciBridgeInterface_ControlAer.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciControlAer(__int64 a1, char a2, int a3, int a4, int *a5, int *a6, int *a7, int *a8)
{
  __int64 v9; // rcx
  int v13; // ecx
  int v14; // eax
  char v15; // dl
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v21; // [rsp+20h] [rbp-10h] BYREF
  int v22; // [rsp+24h] [rbp-Ch] BYREF
  int v23; // [rsp+28h] [rbp-8h] BYREF
  int v24; // [rsp+50h] [rbp+20h] BYREF

  v24 = 0;
  v9 = *(_QWORD *)(a1 + 216);
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( !v9 )
    return 3221225659LL;
  PciReadDeviceConfig(*(_QWORD *)(v9 + 8), (unsigned __int8 *)&v24, *(unsigned __int16 *)(v9 + 112) + 8, 4u);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
    (unsigned __int8 *)&v21,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 20,
    4u);
  v13 = v24;
  if ( a5 )
    *a5 = v24;
  v14 = v21;
  if ( a6 )
    *a6 = v21;
  v15 = *(_BYTE *)(a1 + 2372);
  if ( !a2 )
  {
    if ( v15 )
    {
      v18 = *(_QWORD *)(a1 + 216);
      *(_BYTE *)(a1 + 2372) = 0;
      PciReadDeviceConfig(*(_QWORD *)(v18 + 8), (unsigned __int8 *)&v22, *(unsigned __int16 *)(v18 + 112) + 4, 4u);
      PciReadDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)&v23,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 16,
        4u);
      v19 = *(_QWORD *)(a1 + 216);
      v22 &= ~*(_DWORD *)(a1 + 2364);
      v23 &= ~*(_DWORD *)(a1 + 2368);
      PciWriteDeviceConfig(*(_QWORD *)(v19 + 8), (unsigned __int8 *)&v22, *(unsigned __int16 *)(v19 + 112) + 4, 4u);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)&v23,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 16,
        4u);
      PciReadDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)&v22,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 4,
        4u);
      *(_DWORD *)(*(_QWORD *)(a1 + 216) + 120LL) = v22;
      PciReadDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)&v23,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 16,
        4u);
      a4 = 0;
      a3 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 216) + 132LL) = v23;
      v17 = *(_DWORD *)(a1 + 2356);
      v16 = *(_DWORD *)(a1 + 2360);
      *(_QWORD *)(a1 + 2356) = 0LL;
      goto LABEL_11;
    }
    return 3221225659LL;
  }
  if ( v15 )
    return 3221225659LL;
  *(_DWORD *)(a1 + 2360) = v14;
  v16 = a4 | v14;
  *(_DWORD *)(a1 + 2356) = v13;
  v17 = a3 | v13;
  *(_BYTE *)(a1 + 2372) = 1;
LABEL_11:
  v24 = v17;
  v21 = v16;
  *(_DWORD *)(a1 + 2364) = a3;
  *(_DWORD *)(a1 + 2368) = a4;
  PciWriteDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
    (unsigned __int8 *)&v24,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 8,
    4u);
  PciWriteDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
    (unsigned __int8 *)&v21,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 20,
    4u);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
    (unsigned __int8 *)&v24,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 8,
    4u);
  *(_DWORD *)(*(_QWORD *)(a1 + 216) + 124LL) = v24;
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
    (unsigned __int8 *)&v21,
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 20,
    4u);
  *(_DWORD *)(*(_QWORD *)(a1 + 216) + 136LL) = v21;
  if ( a7 )
    *a7 = v24;
  if ( a8 )
    *a8 = v21;
  return 0LL;
}
