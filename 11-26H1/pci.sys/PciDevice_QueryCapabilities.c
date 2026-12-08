/*
 * XREFs of PciDevice_QueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDetermineSlotNumber
 *     PciQueryPowerCapabilities
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rdx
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

  v4 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v4 + 8) = (*(_DWORD *)(a3 + 36) >> 5) & 7 | ((*(_DWORD *)(a3 + 36) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 216) && *(_QWORD *)(a3 + 232) )
  {
    *(_DWORD *)(v4 + 4) |= 0x40u;
  }
  else
  {
    *(_DWORD *)(v4 + 4) &= ~0x40u;
  }
  v5 = *(_QWORD *)(a3 + 216);
  v6 = (_DWORD *)(v4 + 12);
  ResultLength = 0;
  if ( !v5 || (int)ExpressDetermineSlotNumber(v5, v6) < 0 )
  {
    v7 = *(_QWORD *)(a3 + 144);
    if ( v7 )
    {
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v7 + 312), DevicePropertyUINumber, 4u, v6, &ResultLength);
    }
  }
  v8 = (_QWORD *)(a3 + 224);
  v9 = *(_QWORD *)(a3 + 224);
  v10 = (_QWORD *)(a3 + 224);
  if ( v9 && *(_BYTE *)(v9 + 209) )
  {
    *(_DWORD *)(v4 + 4) |= 8u;
    v10 = (_QWORD *)(a3 + 224);
  }
  v11 = *v8;
  if ( *v8 && (v8 = v10, *(_BYTE *)(v11 + 5))
    || (v10 = v8, !*(_BYTE *)(a3 + 52)) && _bittest64((const signed __int64 *)(a3 + 1712), 0x28u) )
  {
    *(_DWORD *)(v4 + 4) |= 0x10u;
  }
  if ( *v10 && *(_BYTE *)(*v10 + 4LL) )
  {
    *(_DWORD *)(v4 + 4) |= 0x200u;
  }
  v12 = (_BYTE *)(a3 + 45);
  if ( *(_BYTE *)(a3 + 45) != 6 || *(_BYTE *)(a3 + 46) )
  {
    v13 = *(_DWORD **)(a3 + 216);
    if ( v13 && (v12 = (_BYTE *)(a3 + 45), *v13 == 10) )
    {
      *(_DWORD *)(v4 + 4) |= 0x100u;
    }
    else
    {
      *(_DWORD *)(v4 + 4) &= ~0x100u;
    }
  }
  else
  {
    *(_DWORD *)(v4 + 4) |= 0x300u;
  }
  v14 = *(_DWORD *)(v4 + 4);
  if ( _bittest64((const signed __int64 *)(a3 + 1712), 0x26u) )
  {
    v14 |= 0x100000u;
    *(_DWORD *)(v4 + 4) = v14;
  }
  v15 = v14 & 0xFFDFFFFF;
  *(_DWORD *)(v4 + 4) = v15;
  if ( !*v12 )
  {
    if ( *(_BYTE *)(a3 + 46) == 1 )
    {
      goto LABEL_19;
    }
LABEL_24:
    v17 = v15;
    goto LABEL_25;
  }
  if ( *v12 != 3 || *(_BYTE *)(a3 + 46) )
  {
    goto LABEL_24;
  }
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
        *(_DWORD *)(v4 + 4) = v15 | 0x200000;
      }
    }
  }
LABEL_25:
  v19 = v17;
  v20 = v17 & 0xFFBFFFFF;
  v21 = v19 | 0x400000;
  if ( (*(_QWORD *)(a3 + 1712) & 0x20000000000LL) != 0 )
  {
    v20 = v21;
  }
  *(_DWORD *)(v4 + 4) = v20;
  return PciQueryPowerCapabilities(a3, v4);
}
