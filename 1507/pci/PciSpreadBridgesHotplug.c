/*
 * XREFs of PciSpreadBridgesHotplug @ 0x1C0047760
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C0037490 (PciConfigureBusNumbers.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C000FAB4 (PciReadBusNumsRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C000FB98 (PciReadHeaderTypeRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C000FE28 (PciWriteBusNumsRaw.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C0046F3C (PciUpdateAncestorSubordinateBuses.c)
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 *     PciAllocateBridge @ 0x1C00473A4 (PciAllocateBridge.c)
 *     PciAssignBridgeSubtree @ 0x1C0047428 (PciAssignBridgeSubtree.c)
 *     PciCommitBridgeSubtree @ 0x1C00474F4 (PciCommitBridgeSubtree.c)
 *     PciFreeBridgeSubtree @ 0x1C0047558 (PciFreeBridgeSubtree.c)
 *     PciSaveBridgeRequirements @ 0x1C00476F8 (PciSaveBridgeRequirements.c)
 *     PciValidateBridgeConfig @ 0x1C00479C0 (PciValidateBridgeConfig.c)
 */

void __fastcall PciSpreadBridgesHotplug(__int64 a1)
{
  unsigned __int8 v2; // di
  __int64 v3; // rcx
  unsigned __int8 v4; // al
  unsigned int v5; // r8d
  __int64 v6; // r14
  char SetBits; // di
  _QWORD *Bridge; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // edx
  __int64 i; // rbx
  __int64 v20; // [rsp+20h] [rbp-10h]
  unsigned __int8 v21; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int8 v22; // [rsp+68h] [rbp+38h] BYREF
  char v23; // [rsp+70h] [rbp+40h] BYREF

  v2 = -1;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_BYTE *)(a1 + 244);
  v5 = (unsigned __int8)*(_DWORD *)(a1 + 248);
  v6 = *(_QWORD *)(v3 + 32);
  v21 = v4;
  if ( v5 < 0xFF )
  {
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v3 + 80), 1u, v5 + 1);
    v4 = v21;
    v2 = SetBits - 1;
  }
  if ( v4 < v2 )
  {
    Bridge = PciAllocateBridge();
    v9 = (__int64)Bridge;
    if ( Bridge )
    {
      Bridge[3] = Bridge + 2;
      Bridge[2] = Bridge + 2;
      Bridge[4] = 0LL;
      *((_WORD *)Bridge + 22) = 256;
      *((_BYTE *)Bridge + 46) = 0;
      *((_BYTE *)Bridge + 50) = 0;
      *((_BYTE *)Bridge + 48) = v21;
      *((_BYTE *)Bridge + 49) = v2;
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      v10 = *(_QWORD *)(a1 + 96);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v10 + 8);
        *(_DWORD *)(v9 + 40) = v11;
        v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 244LL);
        *(_BYTE *)(v9 + 47) = v12;
        *(_BYTE *)(v9 + 52) = 0;
        *(_BYTE *)(v9 + 51) = PciReadHeaderTypeRaw(v6, v12, v11) & 0x7F;
        PciUpdateAncestorSubordinateBuses(a1, v2);
        LOBYTE(v20) = *(_BYTE *)(v9 + 48);
        PciWriteBusNumsRaw(
          v6,
          *(unsigned __int8 *)(v9 + 47),
          *(unsigned int *)(v9 + 40),
          *(_BYTE *)(v9 + 47),
          v20,
          *(_BYTE *)(v9 + 49));
      }
      else
      {
        *(_BYTE *)(v9 + 52) = 1;
      }
      PciAllocBridgeSubtree(v6, v9, v2);
      v13 = *(unsigned __int8 *)(v9 + 45);
      v14 = *(unsigned __int8 *)(v9 + 46);
      v15 = v2 - v21 + 1;
      if ( v15 <= v13 )
        v16 = 0;
      else
        v16 = v15 - v13;
      if ( *(_BYTE *)(v9 + 46) )
      {
        v18 = v16 % v14;
        v17 = v16 / v14;
      }
      else
      {
        LOBYTE(v17) = 0;
        LOBYTE(v18) = 0;
      }
      PciAssignBridgeSubtree(v9, v17, v18, v2);
      PciCommitBridgeSubtree(v6, v9);
      PciValidateBridgeConfig(v6, v9, 0LL);
      PciSaveBridgeRequirements(v9, *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL));
      PciFreeBridgeSubtree((_QWORD **)v9);
      for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(_BYTE *)(i + 44) )
        {
          if ( (*(_DWORD *)(i + 1424) & 0x100LL) != 0 )
          {
            PciReadBusNumsRaw(
              v6,
              *(unsigned int *)(i + 24),
              *(unsigned int *)(i + 28),
              (__int64)&v23,
              (__int64)&v21,
              (__int64)&v22);
            *(_BYTE *)(i + 1016) = v21;
            *(_BYTE *)(i + 1017) = v22;
            RtlSetBits((PRTL_BITMAP)(a1 + 256), v21, v22 - v21 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v21);
            _InterlockedOr64((volatile signed __int64 *)(i + 1424), 2uLL);
          }
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
