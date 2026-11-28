/*
 * XREFs of PciType0_GetRequirements @ 0x14003AE70
 * Callers:
 *     <none>
 * Callees:
 *     PciIsThunderboltDevice @ 0x14001CFEC (PciIsThunderboltDevice.c)
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     PciRequirementFromRomBar @ 0x14001FFAC (PciRequirementFromRomBar.c)
 *     PciRequirementFromBar @ 0x14002534C (PciRequirementFromBar.c)
 *     PciOnPostPath @ 0x140025528 (PciOnPostPath.c)
 *     PciEtwLogDevicePciMmioRequirement @ 0x14002E4D0 (PciEtwLogDevicePciMmioRequirement.c)
 *     PciGetRequirementsForVfs @ 0x14003BEC0 (PciGetRequirementsForVfs.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v6; // rbx
  char v7; // r12
  int v8; // r15d
  char v9; // al
  __int16 v10; // ax
  char v11; // r15
  __int64 v12; // rax
  __int64 result; // rax
  int v14[40]; // [rsp+68h] [rbp-69h] BYREF
  char v15; // [rsp+138h] [rbp+67h] BYREF

  memset(&v14[20], 0, 0x48uLL);
  memset(v14, 0, 0x48uLL);
  v15 = 0;
  memset((void *)(a1 + 760), 0, 0x1A0uLL);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v14[24], &v14[4], 0x10u, 0x18u);
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v14[32], &v14[12], 0x30u, 4u);
  if ( *(_BYTE *)(a1 + 45) != 1 || *(_BYTE *)(a1 + 46) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 47) & 5) == 5) )
    v4 = 0;
  while ( v4 < 6 )
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = v14[v4 + 5];
    v6 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4);
    v7 = v6->Type == 1;
    v8 = PciRequirementFromBar(v14[v4 + 4], v5, v6, &v15);
    if ( v8 < 0 )
    {
      PciEtwLogDevicePciMmioRequirement(
        a1,
        v8,
        (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
        1,
        v7,
        0,
        v15,
        v4,
        0,
        L"Device failed collecting requirement: cannot decode BAR",
        56);
      return (unsigned int)v8;
    }
    if ( PciIsThunderboltDevice(a1) )
    {
      v9 = *(_BYTE *)(a1 + 45);
      if ( v9 )
      {
        if ( v9 != 3 || *(_BYTE *)(a1 + 46) )
          goto LABEL_19;
      }
      else if ( *(_BYTE *)(a1 + 46) != 1 )
      {
        goto LABEL_19;
      }
      if ( v6->Type == 1 && !PciOnPostPath((_DWORD *)a1, 1) )
      {
        *(_WORD *)&v6->Option = 0;
        v6->Flags = 0;
      }
    }
LABEL_19:
    if ( *(_WORD *)(a1 + 40) == 21299 )
    {
      v10 = *(_WORD *)(a1 + 42);
      if ( (v10 == -30480 || v10 == -30592) && v6->Type == 3 && v6->u.Port.Length == 0x2000000 )
        v6->u.Port.Length = 0x4000000;
    }
    if ( *(_WORD *)(a1 + 40) == 4115
      && *(_WORD *)(a1 + 42) == 160
      && v4 == 1
      && v6->Type == 1
      && v6->u.Port.Length == 1024
      && (v14[25] & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)&v6->Option = 0;
      v6->Flags = 0;
    }
    v11 = v15;
    if ( v6->Type )
      PciEtwLogDevicePciMmioRequirement(
        a1,
        0,
        (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32LL * v4),
        1,
        v7,
        0,
        v15,
        v4,
        0,
        0LL,
        0);
    if ( v11 )
    {
      if ( v4 == 5 )
      {
        PciEtwLogDevicePciMmioRequirement(
          a1,
          -1073741811,
          v6,
          1,
          v7,
          0,
          v11,
          4u,
          0,
          L"Device failed collecting requirement: reference beyond end of 64bit BAR",
          72);
      }
      else
      {
        v12 = 32LL * ++v4;
        *(_WORD *)(v12 + a2) = 0;
        *(_WORD *)(v12 + a2 + 4) = 0;
      }
    }
    ++v4;
  }
  result = PciRequirementFromRomBar(v14[12], v14[32], (_WORD *)(a2 + 192));
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a2 + 193) )
      PciEtwLogDevicePciMmioRequirement(a1, 0, (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 192), 0, 0, 1, 0, 0, 0, 0LL, 0);
    return PciGetRequirementsForVfs(a1, a2);
  }
  return result;
}
