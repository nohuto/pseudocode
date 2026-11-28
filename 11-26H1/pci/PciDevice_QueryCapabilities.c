/*
 * XREFs of PciDevice_QueryCapabilities @ 0x14008F440
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDetermineSlotNumber @ 0x140017690 (ExpressDetermineSlotNumber.c)
 *     PciQueryPowerCapabilities @ 0x14008F6A0 (PciQueryPowerCapabilities.c)
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  void *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rax
  _BYTE *v12; // rcx
  _DWORD *v13; // rax
  int v14; // edx
  unsigned int v15; // edx
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // r8d
  int v21; // eax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_DWORD **)(a2 + 8);
  v4[2] = (*(_DWORD *)(a3 + 36) >> 5) & 7 | ((*(_DWORD *)(a3 + 36) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 216) && *(_QWORD *)(a3 + 232) )
    v4[1] |= 0x40u;
  else
    v4[1] &= ~0x40u;
  v5 = *(_QWORD *)(a3 + 216);
  v6 = v4 + 3;
  ResultLength = 0;
  if ( !v5 || (int)ExpressDetermineSlotNumber(v5) < 0 )
  {
    v7 = *(_QWORD *)(a3 + 144);
    if ( v7 )
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 312), DevicePropertyUINumber, 4u, v6, &ResultLength);
  }
  v8 = (_QWORD *)(a3 + 224);
  v9 = *(_QWORD *)(a3 + 224);
  v10 = (_QWORD *)(a3 + 224);
  if ( v9 && *(_BYTE *)(v9 + 209) )
  {
    v4[1] |= 8u;
    v10 = (_QWORD *)(a3 + 224);
  }
  v11 = *v8;
  if ( *v8 && (v8 = v10, *(_BYTE *)(v11 + 5))
    || (v10 = v8, !*(_BYTE *)(a3 + 52)) && _bittest64((const signed __int64 *)(a3 + 1712), 0x28u) )
  {
    v4[1] |= 0x10u;
  }
  if ( *v10 && *(_BYTE *)(*v10 + 4LL) )
    v4[1] |= 0x200u;
  v12 = (_BYTE *)(a3 + 45);
  if ( *(_BYTE *)(a3 + 45) != 6 || *(_BYTE *)(a3 + 46) )
  {
    v13 = *(_DWORD **)(a3 + 216);
    if ( v13 && (v12 = (_BYTE *)(a3 + 45), *v13 == 10) )
      v4[1] |= 0x100u;
    else
      v4[1] &= ~0x100u;
  }
  else
  {
    v4[1] |= 0x300u;
  }
  v14 = v4[1];
  if ( _bittest64((const signed __int64 *)(a3 + 1712), 0x26u) )
  {
    v14 |= 0x100000u;
    v4[1] = v14;
  }
  v15 = v14 & 0xFFDFFFFF;
  v4[1] = v15;
  if ( !*v12 )
  {
    if ( *(_BYTE *)(a3 + 46) == 1 )
      goto LABEL_19;
LABEL_24:
    v17 = v15;
    goto LABEL_25;
  }
  if ( *v12 != 3 || *(_BYTE *)(a3 + 46) )
    goto LABEL_24;
LABEL_19:
  v16 = *(_QWORD *)(a3 + 144);
  v17 = v15;
  if ( v16 )
  {
    v18 = *(_QWORD *)(v16 + 176);
    if ( v18 )
    {
      if ( (*(_DWORD *)(v18 + 916) & 8) != 0 )
      {
        v17 = v15 | 0x200000;
        v4[1] = v15 | 0x200000;
      }
    }
  }
LABEL_25:
  v19 = v17;
  v20 = v17 & 0xFFBFFFFF;
  v21 = v19 | 0x400000;
  if ( (*(_QWORD *)(a3 + 1712) & 0x20000000000LL) != 0 )
    v20 = v21;
  v4[1] = v20;
  return PciQueryPowerCapabilities(a3, v4);
}
