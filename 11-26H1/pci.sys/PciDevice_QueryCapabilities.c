/*
 * XREFs of PciDevice_QueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDetermineSlotNumber
 *     PciQueryPowerCapabilities
 */

__int64 __fastcall PciDevice_QueryCapabilities(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rax
  _BYTE *v13; // rcx
  _DWORD *v14; // rax
  int v15; // edx
  unsigned int v16; // edx
  __int64 v17; // rax
  int v18; // r8d
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // r8d
  int v22; // eax
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v5 + 8) = (*(_DWORD *)(a3 + 36) >> 5) & 7 | ((*(_DWORD *)(a3 + 36) & 0x1F) << 16);
  if ( *(_QWORD *)(a3 + 216) && *(_QWORD *)(a3 + 232) )
  {
    *(_DWORD *)(v5 + 4) |= 0x40u;
  }
  else
  {
    *(_DWORD *)(v5 + 4) &= ~0x40u;
  }
  v6 = *(_QWORD *)(a3 + 216);
  v7 = (_DWORD *)(v5 + 12);
  ResultLength = 0;
  if ( !v6 || (int)ExpressDetermineSlotNumber(v6, v7, a3, a4) < 0 )
  {
    v8 = *(_QWORD *)(a3 + 144);
    if ( v8 )
    {
      IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v8 + 312), DevicePropertyUINumber, 4u, v7, &ResultLength);
    }
  }
  v9 = (_QWORD *)(a3 + 224);
  v10 = *(_QWORD *)(a3 + 224);
  v11 = (_QWORD *)(a3 + 224);
  if ( v10 && *(_BYTE *)(v10 + 209) )
  {
    *(_DWORD *)(v5 + 4) |= 8u;
    v11 = (_QWORD *)(a3 + 224);
  }
  v12 = *v9;
  if ( *v9 && (v9 = v11, *(_BYTE *)(v12 + 5))
    || (v11 = v9, !*(_BYTE *)(a3 + 52)) && _bittest64((const signed __int64 *)(a3 + 1712), 0x28u) )
  {
    *(_DWORD *)(v5 + 4) |= 0x10u;
  }
  if ( *v11 && *(_BYTE *)(*v11 + 4LL) )
  {
    *(_DWORD *)(v5 + 4) |= 0x200u;
  }
  v13 = (_BYTE *)(a3 + 45);
  if ( *(_BYTE *)(a3 + 45) != 6 || *(_BYTE *)(a3 + 46) )
  {
    v14 = *(_DWORD **)(a3 + 216);
    if ( v14 && (v13 = (_BYTE *)(a3 + 45), *v14 == 10) )
    {
      *(_DWORD *)(v5 + 4) |= 0x100u;
    }
    else
    {
      *(_DWORD *)(v5 + 4) &= ~0x100u;
    }
  }
  else
  {
    *(_DWORD *)(v5 + 4) |= 0x300u;
  }
  v15 = *(_DWORD *)(v5 + 4);
  if ( _bittest64((const signed __int64 *)(a3 + 1712), 0x26u) )
  {
    v15 |= 0x100000u;
    *(_DWORD *)(v5 + 4) = v15;
  }
  v16 = v15 & 0xFFDFFFFF;
  *(_DWORD *)(v5 + 4) = v16;
  if ( !*v13 )
  {
    if ( *(_BYTE *)(a3 + 46) == 1 )
    {
      goto LABEL_19;
    }
LABEL_24:
    v18 = v16;
    goto LABEL_25;
  }
  if ( *v13 != 3 || *(_BYTE *)(a3 + 46) )
  {
    goto LABEL_24;
  }
LABEL_19:
  v17 = *(_QWORD *)(a3 + 144);
  v18 = v16;
  if ( v17 )
  {
    v19 = *(_QWORD *)(v17 + 176);
    if ( v19 )
    {
      if ( (*(_DWORD *)(v19 + 916) & 8) != 0 )
      {
        v18 = v16 | 0x200000;
        *(_DWORD *)(v5 + 4) = v16 | 0x200000;
      }
    }
  }
LABEL_25:
  v20 = v18;
  v21 = v18 & 0xFFBFFFFF;
  v22 = v20 | 0x400000;
  if ( (*(_QWORD *)(a3 + 1712) & 0x20000000000LL) != 0 )
  {
    v21 = v22;
  }
  *(_DWORD *)(v5 + 4) = v21;
  return PciQueryPowerCapabilities(a3, v5);
}
