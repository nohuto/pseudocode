/*
 * XREFs of PciProcessInitialConfig @ 0x14009867C
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciDeviceOnDebugPath @ 0x140099CB0 (PciDeviceOnDebugPath.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  int v8; // edx
  __int64 v9; // rcx
  int v10; // r9d
  int v11; // r9d
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // xmm0_8
  __int16 v15; // ax
  __int64 v16; // xmm0_8
  int v17; // edx
  __int64 v18; // rcx
  __int16 v19; // ax
  __int16 v20; // ax
  __int16 v21; // cx
  char v22; // al
  unsigned __int8 v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  _QWORD v29[36]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v29, 0, sizeof(v29));
  v8 = *(_DWORD *)(a1 + 36);
  v9 = *(_QWORD *)(a1 + 144);
  v26 = 0LL;
  v27 = 0;
  *(_WORD *)v24 = 0;
  if ( (int)PciGetSavedSlotInformation(v9, v8, (int)L"BiosConfig", v10, v29) >= 0 && PciIsSameDevice(a1, (__int64)v29) )
  {
    if ( BYTE2(v29[2]) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v12, (unsigned __int8 *)&v29[2] + 2, 0x3Cu, 1u);
    v13 = 0;
  }
  else
  {
    v14 = *a2;
    LODWORD(v29[1]) = *((_DWORD *)a2 + 2);
    WORD2(v29[1]) = *((_WORD *)a2 + 6);
    v15 = *((_WORD *)a3 + 4);
    v29[0] = v14;
    v16 = *a3;
    HIWORD(v29[2]) = v15;
    v13 = 1;
    *(_QWORD *)((char *)&v29[1] + 6) = v16;
  }
  *a4 = v13;
  v17 = *(_DWORD *)(a1 + 36);
  v18 = *(_QWORD *)(a1 + 144);
  v25 = 1572865;
  v28 = 0LL;
  if ( (int)PciGetSavedSlotInformation(v18, v17, (int)L"SlotPersistentInfo", v11, &v25) < 0 )
  {
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  else if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)&v26) )
  {
    *(_QWORD *)(a1 + 232) = v28;
  }
  v19 = HIWORD(v29[2]);
  *(_QWORD *)(a1 + 1352) = *(_QWORD *)((char *)&v29[1] + 6);
  *(_WORD *)(a1 + 1360) = v19;
  v20 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v21 = *(_WORD *)(a1 + 1352);
    if ( v21 != v20 )
    {
      *(_WORD *)(a1 + 1352) = v21 | v20;
      *a4 = 1;
    }
  }
  v22 = *(_BYTE *)(a1 + 52);
  if ( v22 == 1 || v22 == 2 )
  {
    if ( (*(_BYTE *)(a1 + 1712) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1360) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1361) = *((_BYTE *)a3 + 9);
    }
    *(_WORD *)v24 = WORD2(v29[2]);
    if ( (v29[2] & 0x800000000LL) != 0 )
    {
      if ( (v29[2] & 0x1000000000LL) == 0 )
      {
        *(_WORD *)v24 = WORD2(v29[2]) | 0x10;
        PciWriteDeviceConfig(a1, v24, 0x3Eu, 2u);
        PciReadDeviceConfig(a1, v24, 0x3Eu, 2u);
      }
    }
    else if ( (v29[2] & 0x1000000000LL) != 0 )
    {
      *(_WORD *)v24 = WORD2(v29[2]) & 0xFFEF;
      PciWriteDeviceConfig(a1, v24, 0x3Eu, 2u);
    }
    *(_WORD *)(a1 + 1358) = *(_WORD *)v24;
  }
  if ( (v29[1] & 0x7000000000000LL) == 0
    && !LOBYTE(v29[2])
    && (!BYTE1(v29[2]) || *(_BYTE *)(a1 + 58) && BYTE1(v29[2]) == 64) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x800000000uLL);
  }
  if ( (unsigned __int8)PciDeviceOnDebugPath(a1, v29) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 4uLL);
    if ( !*(_BYTE *)(a1 + 52) )
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
