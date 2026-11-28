/*
 * XREFs of PciType1_GetRequirements @ 0x14003B1A0
 * Callers:
 *     <none>
 * Callees:
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     PciType1_PrefetchMemoryBase @ 0x14001F0A8 (PciType1_PrefetchMemoryBase.c)
 *     PciType1_PrefetchMemoryLimit @ 0x14001F3CC (PciType1_PrefetchMemoryLimit.c)
 *     PciRequirementFromRomBar @ 0x14001FFAC (PciRequirementFromRomBar.c)
 *     PciType1_IoBase @ 0x1400202A4 (PciType1_IoBase.c)
 *     PciRequirementFromBar @ 0x14002534C (PciRequirementFromBar.c)
 *     PciEtwLogDevicePciMmioRequirement @ 0x14002E4D0 (PciEtwLogDevicePciMmioRequirement.c)
 *     PciType1_IoLimit @ 0x14003B690 (PciType1_IoLimit.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType1_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int i; // esi
  unsigned int v6; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v7; // r15
  char v8; // r13
  int v9; // r12d
  char v10; // r12
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // r9d
  unsigned int v20; // r10d
  struct _IO_RESOURCE_DESCRIPTOR *v21; // r8
  unsigned int v22; // edx
  unsigned int v23; // ecx
  __int64 v24; // rax
  _WORD *v25; // rbx
  unsigned __int64 v26; // rdx
  ULONGLONG MaximumAddress; // r8
  unsigned __int64 v28; // r9
  int v29; // ebx
  _DWORD v30[20]; // [rsp+68h] [rbp-69h] BYREF
  int v31[20]; // [rsp+B8h] [rbp-19h] BYREF
  char v32; // [rsp+138h] [rbp+67h] BYREF

  memset(v30, 0, 0x48uLL);
  memset(v31, 0, 0x48uLL);
  v32 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v30[4], &v31[4], 0x10u, 8u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v30[7], &v31[7], 0x1Cu, 2u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v30[8], &v31[8], 0x20u, 0x14u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v30[14], &v31[14], 0x38u, 4u);
  v4 = 0;
  for ( i = 1; i < 3; ++i )
  {
    if ( v4 )
      v6 = 0;
    else
      v6 = v31[i + 4];
    v7 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4);
    v8 = v7->Type == 1;
    v9 = PciRequirementFromBar(v31[v4 + 4], v6, v7, &v32);
    if ( v9 < 0 )
    {
      PciEtwLogDevicePciMmioRequirement(
        a1,
        v9,
        (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
        1,
        v8,
        0,
        v32,
        v4,
        0,
        L"Device failed collecting requirement: cannot decode BAR",
        56);
      return (unsigned int)v9;
    }
    v10 = v32;
    if ( v7->Type )
      PciEtwLogDevicePciMmioRequirement(
        a1,
        0,
        (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
        1,
        v8,
        0,
        v32,
        v4,
        0,
        0LL,
        0);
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
  PciType1_IoBase((__int64)v30);
  PciType1_IoLimit(v30, v13, v14);
  v17 = PciType1_IoLimit(v31, v15, v16);
  if ( (v17 & 0xFFFFF000) != 0 )
  {
    *(_QWORD *)(v18 + 24) = v17;
    *(_WORD *)(v18 + 1) = 257;
    *(_WORD *)(v18 + 4) = 161;
    *(_DWORD *)(v18 + 12) = 4096;
    *(_QWORD *)(v18 + 16) = 0LL;
    if ( v20 <= v19 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(v18 + 8) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0 && v19 > v20 )
        *(_DWORD *)(v18 + 12) = v19 - v20 + 1;
      PciEtwLogDevicePciMmioRequirement(a1, 0, (struct _IO_RESOURCE_DESCRIPTOR *)v18, 0, 1, 0, 0, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(v18 + 8) = 0;
    }
  }
  else
  {
    *(_WORD *)v18 = 0;
    *(_WORD *)(v18 + 4) = 0;
  }
  v21 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 224);
  v22 = (LOWORD(v30[8]) << 16) & 0xFFF00000;
  v23 = (HIWORD(v30[8]) << 16) | 0xFFFFF;
  v24 = (HIWORD(v31[8]) << 16) | 0xFFFFFu;
  if ( ((HIWORD(v31[8]) << 16) & 0xFFF00000) != 0 )
  {
    *(_WORD *)(a2 + 225) = 259;
    *(_WORD *)(a2 + 228) = 64;
    *(_DWORD *)(a2 + 236) = 0x100000;
    *(_QWORD *)(a2 + 240) = 0LL;
    *(_QWORD *)(a2 + 248) = v24;
    if ( v22 <= v23 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 232) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0 && v23 > v22 )
        *(_DWORD *)(a2 + 236) = v23 - v22 + 1;
      PciEtwLogDevicePciMmioRequirement(a1, 0, v21, 0, 0, 0, 0, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(a2 + 232) = 0;
    }
  }
  else
  {
    *(_WORD *)&v21->Option = 0;
    *(_WORD *)(a2 + 228) = 0;
  }
  v25 = (_WORD *)(a2 + 256);
  PciType1_PrefetchMemoryBase((__int64)v30);
  PciType1_PrefetchMemoryLimit((__int64)v30);
  MaximumAddress = PciType1_PrefetchMemoryLimit((__int64)v31);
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
    if ( v26 <= v28 || *(_BYTE *)(a1 + 64) && _bittest64(&PciSystemWideHackFlags, 0xAu) )
    {
      *(_DWORD *)(a2 + 264) = 0;
      if ( (*(_DWORD *)(a1 + 1744) & 0x2000000) != 0
        && v28 > v26
        && RtlIoEncodeMemIoResource(
             (PIO_RESOURCE_DESCRIPTOR)(a2 + 256),
             3u,
             0x100000uLL,
             v28 - v26 + 1,
             0LL,
             MaximumAddress) < 0 )
      {
        *v25 = 0;
        *(_WORD *)(a2 + 260) = 0;
      }
      PciEtwLogDevicePciMmioRequirement(a1, 0, (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 256), 0, 0, 0, 1, 0, 0, 0LL, 0);
    }
    else
    {
      *(_DWORD *)(a2 + 264) = 0;
    }
  }
  else
  {
    *v25 = 0;
    *(_WORD *)(a2 + 260) = 0;
  }
  v29 = PciRequirementFromRomBar(v31[14], v30[14], (_WORD *)(a2 + 192));
  if ( v29 >= 0 && *(_BYTE *)(a2 + 193) )
    PciEtwLogDevicePciMmioRequirement(a1, 0, (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 192), 0, 0, 1, 0, 0, 0, 0LL, 0);
  return (unsigned int)v29;
}
