/*
 * XREFs of PciGetRequirementsForVfs @ 0x14003BEC0
 * Callers:
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 * Callees:
 *     RtlULongLongMult @ 0x140015D3C (RtlULongLongMult.c)
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     PciRequirementFromBar @ 0x14002534C (PciRequirementFromBar.c)
 *     PciEtwLogDevicePciMmioRequirement @ 0x14002E4D0 (PciEtwLogDevicePciMmioRequirement.c)
 *     PciEtwLogDeviceSriovProbedBars @ 0x14002FAEC (PciEtwLogDeviceSriovProbedBars.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  int v5; // ecx
  unsigned int i; // ebx
  unsigned int v7; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v8; // rdi
  unsigned __int8 Type; // r12
  char v10; // r14
  int v11; // r15d
  unsigned __int8 v12; // al
  char v13; // r12
  ULONGLONG v14; // rax
  NTSTATUS v15; // edx
  wchar_t *v16; // rax
  int v18; // [rsp+50h] [rbp-B0h]
  char v19[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG Alignment; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  ULONGLONG MaximumAddress; // [rsp+78h] [rbp-88h] BYREF
  ULONGLONG MinimumAddress; // [rsp+80h] [rbp-80h] BYREF
  ULONGLONG pullResult; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG v25; // [rsp+90h] [rbp-70h]
  _DWORD v26[32]; // [rsp+A0h] [rbp-60h] BYREF

  v21 = a2;
  v2 = a2;
  Alignment = 0LL;
  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  memset(v26, 0, sizeof(v26));
  v4 = *(_QWORD *)(a1 + 216);
  pullResult = 0LL;
  v19[0] = 0;
  if ( !v4 )
    return 0LL;
  v5 = *(unsigned __int16 *)(v4 + 400);
  if ( !(_WORD)v5 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  PciProbeDeviceConfig(a1, (unsigned __int8 *)&v26[25], &v26[9], v5 + 36, 0x18u);
  *(_OWORD *)(v4 + 420) = *(_OWORD *)&v26[9];
  *(_QWORD *)(v4 + 436) = *(_QWORD *)&v26[13];
  PciEtwLogDeviceSriovProbedBars((int *)a1);
  for ( i = 0; ; ++i )
  {
    if ( i >= 6 )
      return 0LL;
    v7 = i >= 5 ? 0 : v26[i + 10];
    v8 = (struct _IO_RESOURCE_DESCRIPTOR *)(32 * (i + 7LL) + v2);
    Type = v8->Type;
    v10 = Type == 1;
    v11 = PciRequirementFromBar(v26[i + 9], v7, v8, v19);
    if ( v11 < 0 )
      break;
    if ( Type == 1 )
    {
      v18 = 66;
      v16 = L"SRIOV VF failed collect requirement: IO resource is not supported";
      goto LABEL_28;
    }
    v12 = v8->Type;
    v13 = v19[0];
    if ( v12 == 3 || v12 == 7 )
    {
      v14 = RtlIoDecodeMemIoResource(v8, &Alignment, &MinimumAddress, &MaximumAddress);
      v25 = v14;
      if ( Alignment < 0x1000 )
      {
        v18 = 73;
        v16 = L"SRIOV VF failed collect requirement: not aligned on system page boundary";
LABEL_28:
        PciEtwLogDevicePciMmioRequirement(a1, v11, v8, 1, v10, 0, v19[0], i, 1, v16, v18);
        return 3221225862LL;
      }
      v15 = RtlULongLongMult(v14, *(unsigned __int16 *)(v4 + 412), &pullResult);
      if ( v15 < 0 )
      {
        PciEtwLogDevicePciMmioRequirement(
          a1,
          v15,
          v8,
          1,
          v10,
          0,
          v19[0],
          i,
          1,
          L"SRIOV VF failed collect requirement: resource requirement too large",
          68);
        return 3221225862LL;
      }
      v11 = RtlIoEncodeMemIoResource(v8, v8->Type, pullResult, Alignment, MinimumAddress, MaximumAddress);
      if ( v11 < 0 )
      {
        PciEtwLogDevicePciMmioRequirement(
          a1,
          v11,
          v8,
          1,
          v10,
          0,
          v19[0],
          i,
          1,
          L"SRIOV VF failed collect requirement: failed to encode requirement",
          66);
        return (unsigned int)v11;
      }
      if ( v25 )
        PciEtwLogDevicePciMmioRequirement(a1, 0, v8, 1, v10, 0, v13, i, 1, 0LL, 0);
    }
    if ( v13 )
    {
      if ( i != 5 )
      {
        v2 = v21;
        *(_BYTE *)(32LL * ++i + v21 + 225) = 0;
        continue;
      }
      PciEtwLogDevicePciMmioRequirement(
        a1,
        -1073741811,
        v8,
        1,
        v10,
        0,
        v13,
        4u,
        1,
        L"Device failed collecting requirement: reference beyond end of 64bit BAR",
        72);
    }
    v2 = v21;
  }
  PciEtwLogDevicePciMmioRequirement(
    a1,
    v11,
    v8,
    1,
    v10,
    0,
    v19[0],
    i,
    1,
    L"Device failed collecting requirement: cannot decode BAR",
    56);
  return (unsigned int)v11;
}
