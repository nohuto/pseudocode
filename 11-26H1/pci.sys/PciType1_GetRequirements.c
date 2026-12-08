/*
 * XREFs of PciType1_GetRequirements
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciEtwLogDevicePciMmioRequirement
 *     PciProbeDeviceConfig
 *     PciRequirementFromBar
 *     PciRequirementFromRomBar
 *     PciType1_IoBase
 *     PciType1_IoLimit
 *     PciType1_PrefetchMemoryBase
 *     PciType1_PrefetchMemoryLimit
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int i; // esi
  unsigned int v6; // edx
  _IO_RESOURCE_DESCRIPTOR *v7; // r15
  char v8; // r13
  int v9; // r12d
  char v10; // r12
  __int64 v11; // rax
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r9d
  unsigned int v16; // r10d
  _IO_RESOURCE_DESCRIPTOR *v17; // r8
  unsigned int v18; // edx
  unsigned int v19; // ecx
  __int64 v20; // rax
  _WORD *v21; // rbx
  unsigned __int64 v22; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v24; // r9
  int v25; // ebx
  _DWORD v26[20]; // [rsp+68h] [rbp-69h] BYREF
  int v27[20]; // [rsp+B8h] [rbp-19h] BYREF
  char v28; // [rsp+138h] [rbp+67h] BYREF

  memset(v26, 0, 0x48uLL);
  memset(v27, 0, 0x48uLL);
  v28 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[4], &v27[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[7], &v27[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[8], &v27[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[14], &v27[14], 0x38u, 4u);
  v4 = 0;
  for ( i = 1; i < 3; ++i )
  {
    if ( v4 )
    {
      v6 = 0;
    }
    else
    {
      v6 = v27[i + 4];
    }
    v7 = (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4);
    v8 = v7->Type == 1;
    v9 = PciRequirementFromBar(v27[v4 + 4], v6, v7, &v28);
    if ( v9 < 0 )
    {
      PciEtwLogDevicePciMmioRequirement(
        a1,
        v9,
        (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
        1,
        v8,
        0,
        v28,
        v4,
        0,
        L"Device failed collecting requirement: cannot decode BAR",
        56);
      return (unsigned int)v9;
    }
    v10 = v28;
    if ( v7->Type )
    {
      PciEtwLogDevicePciMmioRequirement(
        a1,
        0,
        (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
        1,
        v8,
        0,
        v28,
        v4,
        0,
        0LL,
        0);
    }
    if ( v10 )
    {
      ++v4;
      ++i;
      v11 = 32LL * v4;
      *(_WORD *)(v11 + a2) = 0;
      *(_WORD *)(v11 + a2 + 4) = 0;
    }
    ++v4;
  }
  PciType1_IoBase((__int64)v26);
  PciType1_IoLimit((__int64)v26);
  v13 = PciType1_IoLimit((__int64)v27);
  if ( (v13 & 0xFFFFF000) != 0 )
  {
    *(_QWORD *)(v14 + 24) = v13;
    *(_WORD *)(v14 + 1) = 257;
    *(_WORD *)(v14 + 4) = 161;
    *(_DWORD *)(v14 + 12) = 4096;
    *(_QWORD *)(v14 + 16) = 0LL;
    if ( v16 <= v15 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(v14 + 8) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0 && v15 > v16 )
      {
        *(_DWORD *)(v14 + 12) = v15 - v16 + 1;
      }
      PciEtwLogDevicePciMmioRequirement(a1, 0, (_IO_RESOURCE_DESCRIPTOR *)v14, 0, 1, 0, 0, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(v14 + 8) = 0;
    }
  }
  else
  {
    *(_WORD *)v14 = 0;
    *(_WORD *)(v14 + 4) = 0;
  }
  v17 = (_IO_RESOURCE_DESCRIPTOR *)(a2 + 224);
  v18 = (LOWORD(v26[8]) << 16) & 0xFFF00000;
  v19 = (HIWORD(v26[8]) << 16) | 0xFFFFF;
  v20 = (HIWORD(v27[8]) << 16) | 0xFFFFFu;
  if ( ((HIWORD(v27[8]) << 16) & 0xFFF00000) != 0 )
  {
    *(_WORD *)(a2 + 225) = 259;
    *(_WORD *)(a2 + 228) = 64;
    *(_DWORD *)(a2 + 236) = 0x100000;
    *(_QWORD *)(a2 + 240) = 0LL;
    *(_QWORD *)(a2 + 248) = v20;
    if ( v18 <= v19 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 232) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0 && v19 > v18 )
      {
        *(_DWORD *)(a2 + 236) = v19 - v18 + 1;
      }
      PciEtwLogDevicePciMmioRequirement(a1, 0, v17, 0, 0, 0, 0, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(a2 + 232) = 0;
    }
  }
  else
  {
    *(_WORD *)&v17->Option = 0;
    *(_WORD *)(a2 + 228) = 0;
  }
  v21 = (_WORD *)(a2 + 256);
  PciType1_PrefetchMemoryBase((__int64)v26);
  PciType1_PrefetchMemoryLimit((__int64)v26);
  MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v27);
  if ( (MaximumAddress & 0xFFFFFFFFFFF00000uLL) != 0 )
  {
    *(_WORD *)(a2 + 257) = 259;
    *(_WORD *)(a2 + 260) = 68;
    *(_DWORD *)(a2 + 268) = 0x100000;
    *(_QWORD *)(a2 + 272) = 0LL;
    if ( (*(_DWORD *)(a1 + 1996) & 1) != 0
      || _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 144) + 1112LL), 0x21u) )
    {
      MaximumAddress = -1LL;
    }
    *(_QWORD *)(a2 + 280) = MaximumAddress;
    if ( v22 <= v24 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 264) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0
        && v24 > v22
        && RtlIoEncodeMemIoResource(
             (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
             3u,
             0x100000uLL,
             v24 - v22 + 1,
             0LL,
             MaximumAddress) < 0 )
      {
        *v21 = 0;
        *(_WORD *)(a2 + 260) = 0;
      }
      PciEtwLogDevicePciMmioRequirement(a1, 0, (_IO_RESOURCE_DESCRIPTOR *)(a2 + 256), 0, 0, 0, 1, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(a2 + 264) = 0;
    }
  }
  else
  {
    *v21 = 0;
    *(_WORD *)(a2 + 260) = 0;
  }
  v25 = PciRequirementFromRomBar(v27[14], v26[14], (_WORD *)(a2 + 192));
  if ( v25 >= 0 && *(_BYTE *)(a2 + 193) )
  {
    PciEtwLogDevicePciMmioRequirement(a1, 0, (_IO_RESOURCE_DESCRIPTOR *)(a2 + 192), 0, 0, 1, 0, 0, 0, 0LL, 0);
  }
  return (unsigned int)v25;
}
