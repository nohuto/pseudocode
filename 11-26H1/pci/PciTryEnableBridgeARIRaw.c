/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x140029DD4
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1400A84AC (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x140002E5C (PciFindExtCapOffsetRaw.c)
 *     PciFindCapOffsetRaw @ 0x140003254 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  void (__fastcall *v8)(__int64, _OWORD *); // rax
  __int64 v10; // rcx
  int CapOffsetRaw; // eax
  int v13; // r14d
  unsigned int v14; // r14d
  ULONG_PTR v16; // [rsp+20h] [rbp-60h]
  _WORD v17[2]; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+34h] [rbp-4Ch] BYREF
  _OWORD v19[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  v21 = 0LL;
  v18 = 0;
  *a6 = 0;
  v8 = *(void (__fastcall **)(__int64, _OWORD *))(a1 + 64);
  v10 = *(_QWORD *)(a1 + 8);
  v17[0] = 0;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v8(v10, v19);
  if ( (v20 & 0x10) == 0 )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4);
  v13 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (__int64)&v18, CapOffsetRaw + 36, 4);
  if ( (v18 & 0x20) == 0 )
    return 0;
  v14 = v13 + 40;
  PciReadConfigRaw(a1, a4, a5, (__int64)v17, v14, 2);
  if ( (v17[0] & 0x20) == 0 )
  {
    v17[0] |= 0x20u;
    LODWORD(v16) = v14;
    PciWriteConfigRaw(a1, a4, a5, (__int64)v17, v16, 2u);
    *a6 = 1;
  }
  return 1;
}
