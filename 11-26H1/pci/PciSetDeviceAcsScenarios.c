/*
 * XREFs of PciSetDeviceAcsScenarios @ 0x14008A480
 * Callers:
 *     PciVirtualizationConfigureAcs @ 0x14008A778 (PciVirtualizationConfigureAcs.c)
 *     PciVirtualizationConfigureAcs3 @ 0x14008A954 (PciVirtualizationConfigureAcs3.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciShouldSkipAcsSourceValidationForAssignedDevice @ 0x140083760 (PciShouldSkipAcsSourceValidationForAssignedDevice.c)
 */

__int64 __fastcall PciSetDeviceAcsScenarios(__int64 a1, char a2, int a3)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // r10
  bool v7; // r14
  int v8; // edx
  int v9; // esi
  __int16 v10; // bx
  unsigned int v11; // r8d
  int v12; // r9d
  unsigned int v13; // r9d
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // cx
  bool v17; // zf
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  __int64 result; // rax
  __int64 v21; // rcx
  int v22; // r8d
  unsigned int v23; // r8d
  __int64 *v24; // rdx
  int v25; // r9d
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // r9d
  __int64 Args; // [rsp+20h] [rbp-30h]
  int *v32; // [rsp+40h] [rbp-10h]
  unsigned __int16 v34; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 v35; // [rsp+A8h] [rbp+58h] BYREF

  v35 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = KeGetCurrentPrcb()->CpuVendor != 2;
  if ( a2 )
  {
    v4 = a1;
    v10 = *(_WORD *)(a1 + 114);
    v12 = *(unsigned __int16 *)(a1 + 112);
    v32 = *(int **)v6;
    v9 = (unsigned __int8)*(_WORD *)(a1 + 80) >> 4;
    if ( (*(_DWORD *)(v6 + 920) & 0x200000) != 0 )
      v13 = v12 + 8;
    else
      v13 = v12 + 6;
    PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 136LL), *(_DWORD *)(v6 + 8), (unsigned __int8 *)&v35, v13, 2u);
  }
  else
  {
    v8 = *(unsigned __int16 *)(a1 + 268);
    v9 = *(_DWORD *)a1;
    v10 = *(_WORD *)(a1 + 270);
    v5 = a1;
    v32 = *(int **)(a1 + 8);
    v11 = v8 + 8;
    if ( !_bittest64((const signed __int64 *)(v6 + 1744), 0x30u) )
      v11 = v8 + 6;
    PciReadDeviceConfig(v6, (unsigned __int8 *)&v35, v11, 2u);
  }
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( (a3 & 1) != 0 )
  {
    v14 = (8 * v7) | 4;
    v34 = v14;
    v15 = v14;
    if ( v9 == 4 || (v16 = (8 * v7) | 4, v9 == 6) )
    {
      v17 = !PciShouldSkipAcsSourceValidationForAssignedDevice();
      v18 = v34;
      if ( v17 )
        v18 = v34 | 1;
      v14 = v18 & 0xFCEF | 0x210;
      v15 = v14;
      v16 = v14;
      if ( v9 == 6 )
      {
        v14 = v14 & 0xE3FF | 0x1800;
        v15 = v14;
        v16 = v14;
      }
    }
  }
  if ( (a3 & 2) != 0 )
  {
    v14 = v15 & 0xFFF7 | (8 * v7) | 4;
    v16 = v14;
    if ( v9 == 4 || v9 == 6 )
    {
      v14 = v15 & 0xFFF7 | (8 * v7) | 0x214;
      v16 = v14;
      if ( v9 == 6 )
      {
        v14 = v15 & 0xE3F7 | (8 * v7) & 0xE3FF | 0x1A14;
        v16 = v14;
      }
    }
  }
  if ( (a3 & 4) != 0 )
    v14 = v16 | 0x40;
  if ( (a3 & 8) != 0 && v9 == 6 )
  {
    v7 = 0;
    v14 = v14 & 0xFFE3 | 0x18;
  }
  if ( (a3 & 0x10) != 0 && v9 == 6 )
  {
    v7 = 0;
    v14 = v14 & 0xFFE3 | 0x14;
  }
  if ( v7 && (((unsigned __int8)v10 ^ ((unsigned __int8)v10 >> 1)) & 4) != 0 )
    LOBYTE(v10) = v10 & 0xF3;
  v19 = (v14 & 0x1FFF | v35 & 0xE000) & (v10 | 0xFF80);
  v34 = v19;
  if ( (v10 & 0x80u) == 0 )
  {
    v19 &= 0xE07Fu;
    v34 = v19;
  }
  LODWORD(Args) = a3;
  PciEtwLogWriteEx(
    0,
    3u,
    v32,
    (const wchar_t *)L"ACS scenario: 0x%x, old ACS Control Register: 0x%x, new ACS Control Register: 0x%x",
    Args,
    v35,
    v19);
  result = v35;
  if ( v34 != v35 )
  {
    if ( a2 )
    {
      v24 = *(__int64 **)(v4 + 8);
      v25 = *(unsigned __int16 *)(v4 + 112);
      v26 = *v24;
      v27 = *((_DWORD *)v24 + 230);
      v28 = *((_DWORD *)v24 + 2);
      v29 = *(_QWORD *)(v26 + 136);
      if ( (*(_QWORD *)&v27 & 0x200000LL) != 0 )
        v30 = v25 + 8;
      else
        v30 = v25 + 6;
      return PciWriteSlotConfig(v29, v28, (unsigned __int8 *)&v34, v30, 2u);
    }
    else
    {
      v21 = *(_QWORD *)(v5 + 8);
      v22 = *(unsigned __int16 *)(v5 + 268);
      if ( _bittest64((const signed __int64 *)(v21 + 1744), 0x30u) )
        v23 = v22 + 8;
      else
        v23 = v22 + 6;
      return PciWriteDeviceConfig(v21, (unsigned __int8 *)&v34, v23, 2u);
    }
  }
  return result;
}
