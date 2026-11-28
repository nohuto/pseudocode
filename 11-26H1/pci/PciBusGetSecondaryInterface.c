/*
 * XREFs of PciBusGetSecondaryInterface @ 0x1400AA8C4
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciBusGetSecondaryInterface(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  unsigned __int8 v8[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 176);
  *(_WORD *)v8 = 0;
  v9[0] = 0LL;
  *(_DWORD *)(a1 + 320) = 0;
  v9[1] = 0LL;
  v3 = *(unsigned __int8 *)(v1 + 929);
  if ( !(_BYTE)v3
    || (PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v1 + 136LL), *(_DWORD *)(v1 + 8), v8, v3 + 2, 2u),
        v4 = v8[0] & 0xF0,
        v4 == 112)
    || v4 == 128 )
  {
    v5 = *(_QWORD *)(a1 + 176);
    v6 = *(unsigned __int8 *)(v5 + 928);
    if ( (_BYTE)v6 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 136LL), *(_DWORD *)(v5 + 8), (unsigned __int8 *)v9 + 2, v6 + 2, 2u);
      if ( ((WORD1(v9[0]) >> 6) & 0xF) != 0 )
        *(_DWORD *)(a1 + 320) = 2 - (((WORD1(v9[0]) >> 6) & 0xFu) < 9);
      else
        *(_DWORD *)(a1 + 320) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 320) = 3;
  }
  return 0LL;
}
