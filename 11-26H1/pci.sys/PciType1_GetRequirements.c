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
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned int i; // esi
  unsigned int v7; // edx
  _IO_RESOURCE_DESCRIPTOR *v8; // r15
  char v9; // r13
  int v10; // r12d
  char v11; // r12
  __int64 v12; // rax
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  _IO_RESOURCE_DESCRIPTOR *v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // ecx
  __int64 v21; // rax
  _WORD *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v31; // r9
  int v32; // ebx
  _DWORD v33[20]; // [rsp+68h] [rbp-69h] BYREF
  int v34[20]; // [rsp+B8h] [rbp-19h] BYREF
  char v35; // [rsp+138h] [rbp+67h] BYREF

  memset(v33, 0, 0x48uLL);
  memset(v34, 0, 0x48uLL);
  v35 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v33[4], &v34[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v33[7], &v34[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v33[8], &v34[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v33[14], &v34[14], 0x38u, 4u);
  v5 = 0;
  for ( i = 1; i < 3; ++i )
  {
    if ( v5 )
    {
      v7 = 0;
    }
    else
    {
      v7 = v34[i + 4];
    }
    v8 = (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v5);
    v9 = v8->Type == 1;
    v10 = PciRequirementFromBar(v34[v5 + 4], v7, v8, &v35);
    if ( v10 < 0 )
    {
      PciEtwLogDevicePciMmioRequirement(
        a1,
        v10,
        (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v5),
        1,
        v9,
        0,
        v35,
        v5,
        0,
        L"Device failed collecting requirement: cannot decode BAR",
        56);
      return (unsigned int)v10;
    }
    v11 = v35;
    if ( v8->Type )
    {
      PciEtwLogDevicePciMmioRequirement(
        a1,
        0,
        (_IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v5),
        1,
        v9,
        0,
        v35,
        v5,
        0,
        0LL,
        0);
    }
    if ( v11 )
    {
      ++v5;
      ++i;
      v12 = 32LL * v5;
      *(_WORD *)(v12 + a2) = 0;
      *(_WORD *)(v12 + a2 + 4) = 0;
    }
    ++v5;
  }
  PciType1_IoBase((__int64)v33, v4, a2 + 288);
  PciType1_IoLimit((__int64)v33);
  v14 = PciType1_IoLimit((__int64)v34);
  if ( (v14 & 0xFFFFF000) != 0 )
  {
    *(_QWORD *)(v15 + 24) = v14;
    *(_WORD *)(v15 + 1) = 257;
    *(_WORD *)(v15 + 4) = 161;
    *(_DWORD *)(v15 + 12) = 4096;
    *(_QWORD *)(v15 + 16) = 0LL;
    if ( v17 <= v16 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(v15 + 8) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0 && v16 > v17 )
      {
        *(_DWORD *)(v15 + 12) = v16 - v17 + 1;
      }
      PciEtwLogDevicePciMmioRequirement(a1, 0, (_IO_RESOURCE_DESCRIPTOR *)v15, 0, 1, 0, 0, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(v15 + 8) = 0;
    }
  }
  else
  {
    *(_WORD *)v15 = 0;
    *(_WORD *)(v15 + 4) = 0;
  }
  v18 = (_IO_RESOURCE_DESCRIPTOR *)(a2 + 224);
  v19 = (LOWORD(v33[8]) << 16) & 0xFFF00000;
  v20 = (HIWORD(v33[8]) << 16) | 0xFFFFF;
  v21 = (HIWORD(v34[8]) << 16) | 0xFFFFFu;
  if ( ((HIWORD(v34[8]) << 16) & 0xFFF00000) != 0 )
  {
    *(_WORD *)(a2 + 225) = 259;
    *(_WORD *)(a2 + 228) = 64;
    *(_DWORD *)(a2 + 236) = 0x100000;
    *(_QWORD *)(a2 + 240) = 0LL;
    *(_QWORD *)(a2 + 248) = v21;
    if ( v19 <= v20 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 232) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0 && v20 > v19 )
      {
        *(_DWORD *)(a2 + 236) = v20 - v19 + 1;
      }
      PciEtwLogDevicePciMmioRequirement(a1, 0, v18, 0, 0, 0, 0, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(a2 + 232) = 0;
    }
  }
  else
  {
    *(_WORD *)&v18->Option = 0;
    *(_WORD *)(a2 + 228) = 0;
  }
  v22 = (_WORD *)(a2 + 256);
  v23 = PciType1_PrefetchMemoryBase((__int64)v33);
  v26 = PciType1_PrefetchMemoryLimit((__int64)v33, v23, v24, v25);
  MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v34, v27, v28, v26);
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
    if ( v29 <= v31 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 264) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0
        && v31 > v29
        && RtlIoEncodeMemIoResource(
             (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
             3u,
             0x100000uLL,
             v31 - v29 + 1,
             0LL,
             MaximumAddress) < 0 )
      {
        *v22 = 0;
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
    *v22 = 0;
    *(_WORD *)(a2 + 260) = 0;
  }
  v32 = PciRequirementFromRomBar(v34[14], v33[14], (_WORD *)(a2 + 192));
  if ( v32 >= 0 && *(_BYTE *)(a2 + 193) )
  {
    PciEtwLogDevicePciMmioRequirement(a1, 0, (_IO_RESOURCE_DESCRIPTOR *)(a2 + 192), 0, 0, 1, 0, 0, 0, 0LL, 0);
  }
  return (unsigned int)v32;
}
