/*
 * XREFs of PciIsThunderboltDevice @ 0x14001CFEC
 * Callers:
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciIsThunderboltDeviceCallback @ 0x140020308 (PciIsThunderboltDeviceCallback.c)
 */

char __fastcall PciIsThunderboltDevice(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rbx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x28u) )
    return 1;
  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 )
  {
    if ( *(_WORD *)(v1 + 2568) )
      return 1;
  }
  v2 = *(_QWORD *)(a1 + 208);
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 44) )
      return 1;
  }
  v3 = *(_QWORD *)(a1 + 144);
  v5 = 0;
  while ( *(_QWORD *)(v3 + 176) )
  {
    if ( (int)PciIsThunderboltDeviceCallback(v3, &v5) < 0 )
      return 0;
    v3 = *(_QWORD *)(v3 + 136);
  }
  return v5;
}
