/*
 * XREFs of PciDevice_QueryCapabilities @ 0x1C0035E80
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _DWORD *v10; // rax
  __int64 v12; // rcx
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 28) >> 5) & 7 | ((*(_DWORD *)(a3 + 28) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 136) && *(_QWORD *)(a3 + 152) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 136);
  if ( v5
    && (v12 = *(_QWORD *)(v5 + 32)) != 0
    && ((*(_DWORD *)v12 - 4) & 0xFFFFFFFD) == 0
    && (*(_BYTE *)(v12 + 73) & 1) != 0
    && (PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(v12 + 8) + 56LL),
          *(_DWORD *)(*(_QWORD *)(v12 + 8) + 8LL),
          &v13,
          *(unsigned __int8 *)(*(_QWORD *)(v12 + 8) + 669LL) + 20,
          4u),
        v13 >> 19) )
  {
    v4[3] = v13 >> 19;
  }
  else
  {
    v6 = *(_QWORD *)(a3 + 80);
    if ( v6 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v6 + 232), DevicePropertyUINumber, 4u, v4 + 3, &ResultLength);
  }
  v7 = *(_QWORD *)(a3 + 144);
  if ( v7 && *(_BYTE *)(v7 + 209) )
    v4[1] |= 8u;
  v8 = *(_QWORD *)(a3 + 144);
  if ( v8 && *(_BYTE *)(v8 + 5) )
    v4[1] |= 0x10u;
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 && *(_BYTE *)(v9 + 4) )
    v4[1] |= 0x200u;
  if ( *(_BYTE *)(a3 + 37) != 6 || *(_BYTE *)(a3 + 38) )
  {
    v10 = *(_DWORD **)(a3 + 136);
    if ( v10 && *v10 == 10 )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  return PciQueryPowerCapabilities(a3, v4);
}
