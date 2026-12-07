/*
 * XREFs of PciPreScanAllocateBridgeRaw
 * Callers:
 *     PciPreScanBus
 *     PciPreScanSubtree
 * Callees:
 *     PciFindCapOffsetRaw
 *     PciFindResourceHintBySlot
 *     PciInitializeResourceHint
 *     PciIsDeviceFpbRaw
 *     PciIsDeviceHotplugCapableRaw
 *     PciIsDeviceSlotImplementedRaw
 *     PciIsDeviceThunderboltRaw
 *     PciIsUnconfiguredBridge
 *     PciReadBusNumsRaw
 *     PciReadExpressDeviceTypeRaw
 *     PciWriteBusNumsRaw
 */

char *__fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        __int64 *a7)
{
  int v8; // r13d
  int v9; // r12d
  char *Pool2; // rdi
  __int64 *ResourceHintBySlot; // rsi
  __int64 v14; // r14
  __int64 *v15; // rax
  int v16; // r13d
  unsigned int v17; // r14d
  char v18; // r12
  char v19; // al
  int v20; // eax
  char v21; // r9
  int CapOffsetRaw; // eax
  char IsDeviceSlotImplementedRaw; // al
  int v24; // r9d
  bool IsDeviceHotplugCapableRaw; // al
  bool IsDeviceFpbRaw; // al
  char *v27; // rax
  unsigned __int16 v28; // r10
  unsigned __int8 v29; // dl
  int v30; // eax
  unsigned __int8 v31; // dl
  char v32; // al
  __int64 v33; // [rsp+20h] [rbp-58h]
  __int64 v34; // [rsp+28h] [rbp-50h]
  char v35; // [rsp+30h] [rbp-48h] BYREF
  char v36; // [rsp+31h] [rbp-47h] BYREF
  unsigned __int8 v37[70]; // [rsp+32h] [rbp-46h] BYREF

  v8 = a3;
  v9 = a4;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x90uLL, 'BicP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  ResourceHintBySlot = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    v14 = *(_QWORD *)(a2 + 104);
    if ( v14 )
    {
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a2 + 104), a5);
    }
  }
  else
  {
    ResourceHintBySlot = a7;
  }
  if ( ResourceHintBySlot )
  {
    *(_OWORD *)((char *)ResourceHintBySlot + 68) = 0LL;
    *(__int64 *)((char *)ResourceHintBySlot + 84) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 11) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 12) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 7) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 8) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 9) = 0LL;
    *((_OWORD *)ResourceHintBySlot + 10) = 0LL;
  }
  else
  {
    v15 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x110uLL, 'BicP');
    ResourceHintBySlot = v15;
    if ( !v15 )
    {
      ExFreePoolWithTag(Pool2, 'BicP');
      return 0LL;
    }
    PciInitializeResourceHint(v14, (__int64)v15, a5);
  }
  v16 = v8 << 8;
  v17 = v16 | v9;
  v37[0] = 0;
  v35 = 0;
  v18 = 0;
  v36 = 0;
  if ( a2 )
  {
    v19 = *(_BYTE *)(a2 + 124);
    Pool2[124] = v19;
    if ( !v19 && !PciIsUnconfiguredBridge(a1, v17, a5) )
    {
      v18 = 1;
      PciReadBusNumsRaw(a1, v17, a5, v37, (unsigned __int8 *)&v35, (unsigned __int8 *)&v36);
      Pool2[62] = a4;
      *((_DWORD *)Pool2 + 17) = v17;
      v20 = (unsigned __int8)v35;
      Pool2[63] = v35;
      *((_DWORD *)Pool2 + 18) = v16 | v20;
      Pool2[64] = v36;
    }
  }
  else
  {
    v18 = 1;
  }
  v21 = a6;
  if ( !a6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, v17, a5, 16, v33, v34);
    *((_DWORD *)Pool2 + 32) = CapOffsetRaw;
    if ( CapOffsetRaw )
    {
      PciReadExpressDeviceTypeRaw(a1, v17, a5, CapOffsetRaw, (int *)Pool2 + 23);
    }
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v17, a5, *((_DWORD *)Pool2 + 32));
    v24 = *((_DWORD *)Pool2 + 32);
    Pool2[132] = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v17, a5, v24);
    Pool2[133] = IsDeviceHotplugCapableRaw;
    *((_BYTE *)ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    if ( *((_DWORD *)Pool2 + 32) && *((_DWORD *)Pool2 + 23) == 5 )
    {
      *((_BYTE *)ResourceHintBySlot + 70) = 1;
    }
    Pool2[135] = PciIsDeviceThunderboltRaw(a1, v17, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v17, a5);
    v21 = 0;
    Pool2[136] = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *((_QWORD *)Pool2 + 5) = a2;
    v27 = (char *)(a2 + 77);
    if ( *(_BYTE *)(a2 + 76) || *v27 )
    {
      if ( !v18 )
      {
        v30 = *(unsigned __int8 *)(a2 + 63);
        Pool2[62] = v30;
        *((_DWORD *)Pool2 + 17) = v16 | v30;
        v31 = *(_BYTE *)(a2 + 76) + *(_BYTE *)(a2 + 97) - 1;
        Pool2[63] = v31;
        if ( v31 >= *(_BYTE *)(a2 + 76) )
        {
          v32 = *(_BYTE *)(a2 + 77);
        }
        else
        {
          Pool2[63] = 0;
          v32 = 0;
          Pool2[125] = 1;
          v31 = 0;
        }
        Pool2[64] = v32;
        v28 = a3;
        v27 = (char *)(a2 + 77);
        *((_DWORD *)Pool2 + 18) = v31 | (a3 << 8);
LABEL_29:
        if ( Pool2[125] || (v29 = Pool2[63], Pool2[76] = v29 + 1, Pool2[77] = *v27, (unsigned __int8)(v29 + 1) < v29) )
        {
          *((_WORD *)Pool2 + 38) = 0;
        }
        goto LABEL_38;
      }
    }
    else
    {
      *(_WORD *)(Pool2 + 63) = 0;
      Pool2[125] = 1;
    }
    v28 = a3;
    goto LABEL_29;
  }
  v28 = a3;
LABEL_38:
  *((_DWORD *)Pool2 + 13) = a5;
  Pool2[112] = v21;
  *((_WORD *)Pool2 + 48) = 256;
  Pool2[88] = 1;
  Pool2[98] = 0;
  *((_QWORD *)Pool2 + 13) = ResourceHintBySlot;
  Pool2[113] = v18;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_WORD *)Pool2 + 30) = v28;
  *((_QWORD *)Pool2 + 3) = Pool2 + 16;
  *((_QWORD *)Pool2 + 2) = Pool2 + 16;
  *((_DWORD *)Pool2 + 14) &= 0xFFFFFF00;
  Pool2[48] = 1;
  if ( !v18 && !Pool2[125] )
  {
    LOBYTE(v34) = Pool2[64];
    LOBYTE(v33) = Pool2[63];
    PciWriteBusNumsRaw(a1, v17, *((_DWORD *)Pool2 + 13), Pool2[62], v33, v34);
  }
  return Pool2;
}
