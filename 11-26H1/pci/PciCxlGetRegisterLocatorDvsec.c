/*
 * XREFs of PciCxlGetRegisterLocatorDvsec @ 0x14002A428
 * Callers:
 *     PciCxlInterfaceQueryProperty @ 0x14002A500 (PciCxlInterfaceQueryProperty.c)
 *     PciCtrlQueryGetCxlRegisterLocatorDvsec @ 0x140077770 (PciCtrlQueryGetCxlRegisterLocatorDvsec.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciCxlGetRegisterLocatorDvsec(__int64 a1, unsigned __int8 *a2, unsigned int *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // r9d
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+28h] [rbp-30h]

  v11 = 0LL;
  v12 = 0;
  if ( !a1 || !a3 || !a2 )
    return 3221225485LL;
  v6 = *(_QWORD *)(a1 + 2384);
  if ( !v6 )
    return 3221226169LL;
  v7 = *(_QWORD *)(a1 + 136);
  if ( !v7 )
    return 3221226169LL;
  if ( !*(_BYTE *)(v7 + 76) )
    return 3221226169LL;
  v8 = *(unsigned __int16 *)(v6 + 4);
  if ( !(_WORD)v8 || *(_BYTE *)(a1 + 36) )
    return 3221226169LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v11, v8, 0xCu);
  v9 = HIDWORD(v11) >> 20;
  if ( *a3 >= HIDWORD(v11) >> 20 )
  {
    PciReadDeviceConfig(a1, a2, *(unsigned __int16 *)(v6 + 4), v9);
    return 0LL;
  }
  else
  {
    *a3 = v9;
    return 3221225507LL;
  }
}
