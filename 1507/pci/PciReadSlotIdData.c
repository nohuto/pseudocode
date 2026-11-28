/*
 * XREFs of PciReadSlotIdData @ 0x1C0003AF0
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00102F8 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C00115A0 (PciPowerUpDeviceTimerDpc.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013248 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0013624 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0017D50 (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciBuildCurrentResourceList @ 0x1C0033B20 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciDevice_Eject @ 0x1C0048410 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int8 v6; // dl
  unsigned int v7; // r14d
  unsigned int v8; // ecx
  ULONG_PTR v9; // rsi
  char v10; // al
  _WORD *v11; // r9
  unsigned int v12; // esi
  unsigned int v13; // ecx
  _WORD *v14; // r9
  unsigned int v15; // esi
  unsigned __int8 v16; // [rsp+90h] [rbp+20h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+28h]
  __int16 v18; // [rsp+A0h] [rbp+30h] BYREF
  char v19; // [rsp+A8h] [rbp+38h] BYREF

  LODWORD(BugCheckParameter2) = a2;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  *(_WORD *)(a3 + 12) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                + 32LL)
                                                                                    + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         a2,
         a3,
         0,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0LL, 1uLL);
  if ( (unsigned __int16)(*(_WORD *)a3 - 1) > 0xFFFDu )
    return 3221225664LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)BugCheckParameter2,
         a3 + 2,
         2,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 2uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)BugCheckParameter2,
         a3 + 4,
         8,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 8uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)BugCheckParameter2,
         a3 + 5,
         9,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 9uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)BugCheckParameter2,
         a3 + 6,
         10,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0xAuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)BugCheckParameter2,
         a3 + 7,
         11,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0xBuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)BugCheckParameter2,
         a3 + 12,
         14,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0xEuLL, 1uLL);
  switch ( *(_BYTE *)(a3 + 12) & 0x7F )
  {
    case 0:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)BugCheckParameter2,
             a3 + 8,
             44,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0x2CuLL, 1uLL);
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)BugCheckParameter2,
             a3 + 10,
             46,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0x2EuLL, 1uLL);
      return 0LL;
    case 1:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                + 32LL)
                                                                                    + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)BugCheckParameter2,
             &v19,
             6,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 6uLL, 1uLL);
      if ( (v19 & 0x10) == 0 )
        return 0LL;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                               + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)BugCheckParameter2,
             &v16,
             52,
             1) != 1 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, 0x34uLL, 1uLL);
      v6 = v16;
      if ( !v16 )
        return 0LL;
      v7 = 4096;
      while ( v6 >= 0x40u && (v6 & 3) == 0 && v6 != 0xFF )
      {
        v8 = 256;
        v9 = v6;
        if ( (*(_DWORD *)(a1 + 608) & 0x10) != 0 )
          v8 = 4096;
        if ( (unsigned int)v6 + 2 > v8 )
        {
          v10 = -1;
          v18 = -1;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                              + 32LL))(
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                 *(unsigned int *)(a1 + 244),
                 (unsigned int)BugCheckParameter2,
                 &v18,
                 v6,
                 2) != 2 )
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, v9, 1uLL);
          v6 = v16;
          v10 = v18;
        }
        if ( v10 == 13 )
        {
          v11 = (_WORD *)(a3 + 8);
          v12 = v6 + 4;
          if ( (*(_DWORD *)(a1 + 608) & 0x10) != 0 )
            v13 = 4096;
          else
            v13 = 256;
          if ( (unsigned int)v6 + 6 > v13 )
          {
            *v11 = -1;
          }
          else
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                   *(unsigned int *)(a1 + 244),
                   (unsigned int)BugCheckParameter2,
                   v11,
                   v12,
                   2) != 2 )
              KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, v12, 1uLL);
            v6 = v16;
          }
          v14 = (_WORD *)(a3 + 10);
          v15 = v6 + 6;
          if ( (*(_DWORD *)(a1 + 608) & 0x10) == 0 )
            v7 = 256;
          if ( (unsigned int)v6 + 8 > v7 )
          {
            *v14 = -1;
          }
          else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                      *(unsigned int *)(a1 + 244),
                      (unsigned int)BugCheckParameter2,
                      v14,
                      v15,
                      2) != 2 )
          {
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), (unsigned int)BugCheckParameter2, v15, 1uLL);
          }
          return 0LL;
        }
        v6 = HIBYTE(v18);
        v16 = HIBYTE(v18);
        if ( !HIBYTE(v18) )
          return 0LL;
      }
      break;
    case 2:
      PciReadSlotConfig(a1, (unsigned int)BugCheckParameter2, a3 + 8, 64LL, 2);
      PciReadSlotConfig(a1, (unsigned int)BugCheckParameter2, a3 + 10, 66LL, 2);
      return 0LL;
  }
  return 3221225862LL;
}
