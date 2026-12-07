/*
 * XREFs of PciTryEnableBridgeARIRaw
 * Callers:
 *     PciPreScanNextPopulatedSlot
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     PciFindCapOffsetRaw
 *     PciFindExtCapOffsetRaw
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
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
  char v16; // [rsp+20h] [rbp-60h]
  ULONG_PTR v17; // [rsp+20h] [rbp-60h]
  int v18; // [rsp+28h] [rbp-58h]
  __int16 v19; // [rsp+28h] [rbp-58h]
  unsigned __int8 v20[4]; // [rsp+30h] [rbp-50h] BYREF
  int v21; // [rsp+34h] [rbp-4Ch] BYREF
  _OWORD v22[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+68h] [rbp-18h]

  v24 = 0LL;
  v21 = 0;
  *a6 = 0;
  v8 = *(void (__fastcall **)(__int64, _OWORD *))(a1 + 64);
  v10 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v20 = 0;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v8(v10, v22);
  if ( (v23 & 0x10) == 0 )
  {
    return 0;
  }
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL, v18) )
  {
    return 0;
  }
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v16, v19);
  v13 = CapOffsetRaw;
  if ( !CapOffsetRaw )
  {
    return 0;
  }
  PciReadConfigRaw(a1, a4, a5, (unsigned __int8 *)&v21, CapOffsetRaw + 36, 4);
  if ( (v21 & 0x20) == 0 )
  {
    return 0;
  }
  v14 = v13 + 40;
  PciReadConfigRaw(a1, a4, a5, v20, v14, 2);
  if ( (v20[0] & 0x20) == 0 )
  {
    *(_WORD *)v20 |= 0x20u;
    LODWORD(v17) = v14;
    PciWriteConfigRaw(a1, a4, a5, v20, v17, 2u);
    *a6 = 1;
  }
  return 1;
}
