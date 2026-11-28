/*
 * XREFs of PciAllocBridgeSubtree @ 0x1C0047168
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000F718 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C000F8AC (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C000F9BC (PciIsUnconfiguredBridge.c)
 *     PciReadHeaderTypeRaw @ 0x1C000FB98 (PciReadHeaderTypeRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C000FC20 (PciSriovBusNumbersRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C000FE28 (PciWriteBusNumsRaw.c)
 *     PciAddBridgeWindowRequirement @ 0x1C0046F88 (PciAddBridgeWindowRequirement.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0046FA0 (PciAddChildRequirementsToBridgeRequirements.c)
 *     PciAdjustBridgeRequirements @ 0x1C00470C0 (PciAdjustBridgeRequirements.c)
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 *     PciAllocateBridge @ 0x1C00473A4 (PciAllocateBridge.c)
 *     PciNextPopulatedSlot @ 0x1C00475B4 (PciNextPopulatedSlot.c)
 */

void __fastcall PciAllocBridgeSubtree(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int CapOffsetRaw; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // edx
  unsigned int v9; // r8d
  char HeaderTypeRaw; // al
  __int64 v11; // rdx
  char v12; // bp
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r8
  __int64 Bridge; // rax
  __int64 v17; // rbp
  char v18; // cl
  unsigned __int8 v19; // al
  __int64 v20; // r8
  __int64 *v21; // rax
  char v22; // [rsp+20h] [rbp-28h]
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+20h] [rbp-28h]
  __int64 v25; // [rsp+20h] [rbp-28h]
  __int64 v26; // [rsp+28h] [rbp-20h]
  __int64 v27; // [rsp+28h] [rbp-20h]
  unsigned __int64 HighLimit; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int8 v29; // [rsp+60h] [rbp+18h]
  unsigned __int64 LowLimit; // [rsp+68h] [rbp+20h] BYREF

  v29 = a3;
  if ( *(_BYTE *)(a2 + 48) < a3 )
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
    {
      if ( *(_BYTE *)(a2 + 52) )
      {
        *(_BYTE *)(a2 + 62) = 0;
      }
      else
      {
        CapOffsetRaw = PciFindCapOffsetRaw(a1, *(unsigned __int8 *)(a2 + 47), *(unsigned int *)(a2 + 40), 16, v22, v26);
        v6 = *(unsigned __int8 *)(a2 + 47);
        v7 = *(unsigned int *)(a2 + 40);
        *(_DWORD *)(a2 + 64) = CapOffsetRaw;
        *(_BYTE *)(a2 + 62) = PciIsDeviceHotplugCapableRaw(a1, v6, v7, CapOffsetRaw);
      }
      *(_DWORD *)(a2 + 56) &= 0xFFFFFF00;
      *(_BYTE *)(a2 + 60) = 1;
      while ( (unsigned __int8)PciNextPopulatedSlot(a1, a2) )
      {
        v8 = *(unsigned __int8 *)(a2 + 48);
        v9 = *(_DWORD *)(a2 + 56);
        ++*(_BYTE *)(a2 + 50);
        HeaderTypeRaw = PciReadHeaderTypeRaw(a1, v8, v9);
        v11 = *(unsigned __int8 *)(a2 + 48);
        v12 = HeaderTypeRaw & 0x7F;
        v13 = *(unsigned int *)(a2 + 56);
        v23 = *(_QWORD *)(a2 + 72);
        LOBYTE(HighLimit) = HeaderTypeRaw & 0x7F;
        PciAddChildRequirementsToBridgeRequirements(a1, v11, v13, HeaderTypeRaw & 0x7F, v23);
        v14 = *(unsigned __int8 *)(a2 + 48);
        v15 = *(unsigned int *)(a2 + 56);
        if ( (unsigned __int8)(v12 - 1) <= 1u )
        {
          if ( !PciIsUnconfiguredBridge(a1, v14, v15) )
            return;
          Bridge = PciAllocateBridge();
          v17 = Bridge;
          if ( Bridge )
          {
            *(_BYTE *)(Bridge + 46) = 0;
            *(_BYTE *)(Bridge + 50) = 0;
            *(_QWORD *)(Bridge + 32) = a2;
            *(_WORD *)(Bridge + 44) = 256;
            *(_BYTE *)(Bridge + 51) = HighLimit;
            v18 = *(_BYTE *)(a2 + 48);
            v19 = v29;
            *(_BYTE *)(v17 + 47) = v18;
            *(_BYTE *)(v17 + 48) = v18 + 1;
            *(_BYTE *)(v17 + 49) = v19;
            *(_BYTE *)(v17 + 52) = 0;
            *(_DWORD *)(v17 + 40) = *(_DWORD *)(a2 + 56);
            *(_QWORD *)(v17 + 24) = v17 + 16;
            *(_QWORD *)(v17 + 16) = v17 + 16;
            LOBYTE(v26) = *(_BYTE *)(v17 + 49);
            LOBYTE(v24) = *(_BYTE *)(v17 + 48);
            PciWriteBusNumsRaw(
              a1,
              *(unsigned __int8 *)(v17 + 47),
              *(unsigned int *)(v17 + 40),
              *(_BYTE *)(v17 + 47),
              v24,
              v26);
            LOBYTE(v20) = v29;
            PciAllocBridgeSubtree(a1, v17, v20);
            LOBYTE(v27) = 0;
            LOBYTE(v25) = 0;
            PciWriteBusNumsRaw(a1, *(unsigned __int8 *)(v17 + 47), *(unsigned int *)(v17 + 40), 0, v25, v27);
            *(_WORD *)(v17 + 47) = 0;
            *(_BYTE *)(v17 + 49) = 0;
            *(_BYTE *)(a2 + 45) += *(_BYTE *)(v17 + 45);
            *(_BYTE *)(a2 + 46) += *(_BYTE *)(v17 + 46);
            ++*(_BYTE *)(a2 + 44);
            PciAddBridgeWindowRequirement(*(_QWORD *)(v17 + 72) + 64LL, *(_QWORD *)(a2 + 72) + 64LL);
            PciAddBridgeWindowRequirement(*(_QWORD *)(v17 + 72), *(_QWORD *)(a2 + 72));
            PciAddBridgeWindowRequirement(*(_QWORD *)(v17 + 72) + 32LL, *(_QWORD *)(a2 + 72) + 32LL);
            v21 = *(__int64 **)(a2 + 24);
            *(_QWORD *)v17 = a2 + 16;
            *(_QWORD *)(v17 + 8) = v21;
            if ( *v21 != a2 + 16 )
              __fastfail(3u);
            *v21 = v17;
            *(_QWORD *)(a2 + 24) = v17;
          }
        }
        else
        {
          *(_BYTE *)(a2 + 45) += PciSriovBusNumbersRaw(a1, v14, v15, *(_BYTE *)(a2 + 61));
        }
      }
      if ( !*(_BYTE *)(a2 + 50) && *(_BYTE *)(a2 + 62) )
        ++*(_BYTE *)(a2 + 46);
      PciAdjustBridgeRequirements(a2);
    }
    else
    {
      ++*(_BYTE *)(a2 + 46);
    }
  }
}
