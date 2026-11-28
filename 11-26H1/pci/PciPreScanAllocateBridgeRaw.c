/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1400A39F8
 * Callers:
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDeviceHotplugCapableRaw @ 0x140002960 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsUnconfiguredBridge @ 0x140002B2C (PciIsUnconfiguredBridge.c)
 *     PciIsDeviceFpbRaw @ 0x140002BDC (PciIsDeviceFpbRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x140002BFC (PciReadExpressDeviceTypeRaw.c)
 *     PciFindCapOffsetRaw @ 0x140003254 (PciFindCapOffsetRaw.c)
 *     PciReadBusNumsRaw @ 0x140025064 (PciReadBusNumsRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x140025494 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x140025F68 (PciIsDeviceSlotImplementedRaw.c)
 *     PciWriteBusNumsRaw @ 0x140029F30 (PciWriteBusNumsRaw.c)
 *     PciInitializeResourceHint @ 0x14006F050 (PciInitializeResourceHint.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 */

__int64 __fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  int v8; // r13d
  int v9; // r12d
  __int64 Pool2; // rdi
  __int64 ResourceHintBySlot; // rsi
  __int64 v14; // r14
  __int64 v15; // rax
  int v16; // r13d
  unsigned int v17; // r14d
  char v18; // r12
  char v19; // al
  int v20; // eax
  char v21; // r9
  unsigned int CapOffsetRaw; // eax
  char IsDeviceSlotImplementedRaw; // al
  int v24; // r9d
  char IsDeviceHotplugCapableRaw; // al
  bool IsDeviceFpbRaw; // al
  _BYTE *v27; // rax
  unsigned __int16 v28; // r10
  unsigned __int8 v29; // dl
  int v30; // eax
  unsigned __int8 v31; // dl
  char v32; // al
  __int64 v33; // [rsp+20h] [rbp-58h]
  __int64 v34; // [rsp+28h] [rbp-50h]
  unsigned __int8 v35; // [rsp+30h] [rbp-48h] BYREF
  char v36; // [rsp+31h] [rbp-47h] BYREF
  _BYTE v37[70]; // [rsp+32h] [rbp-46h] BYREF

  v8 = a3;
  v9 = a4;
  Pool2 = ExAllocatePool2(256LL, 144LL, 1114202960LL);
  if ( !Pool2 )
    return 0LL;
  ResourceHintBySlot = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    v14 = *(_QWORD *)(a2 + 104);
    if ( v14 )
      ResourceHintBySlot = PciFindResourceHintBySlot(*(_QWORD *)(a2 + 104), a5);
  }
  else
  {
    ResourceHintBySlot = a7;
  }
  if ( ResourceHintBySlot )
  {
    *(_OWORD *)(ResourceHintBySlot + 68) = 0LL;
    *(_QWORD *)(ResourceHintBySlot + 84) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 176) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 192) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 112) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 128) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 144) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 160) = 0LL;
  }
  else
  {
    v15 = ExAllocatePool2(64LL, 272LL, 1114202960LL);
    ResourceHintBySlot = v15;
    if ( !v15 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
      return 0LL;
    }
    PciInitializeResourceHint(v14, v15, a5);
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
    *(_BYTE *)(Pool2 + 124) = v19;
    if ( !v19 && !PciIsUnconfiguredBridge(a1, v17) )
    {
      v18 = 1;
      PciReadBusNumsRaw(a1, v17, a5, (__int64)v37, (__int64)&v35, (__int64)&v36);
      *(_BYTE *)(Pool2 + 62) = a4;
      *(_DWORD *)(Pool2 + 68) = v17;
      v20 = v35;
      *(_BYTE *)(Pool2 + 63) = v35;
      *(_DWORD *)(Pool2 + 72) = v16 | v20;
      *(_BYTE *)(Pool2 + 64) = v36;
    }
  }
  else
  {
    v18 = 1;
  }
  v21 = a6;
  if ( !a6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, v17);
    *(_DWORD *)(Pool2 + 128) = CapOffsetRaw;
    if ( CapOffsetRaw )
      PciReadExpressDeviceTypeRaw(a1, v17, a5, CapOffsetRaw, (_DWORD *)(Pool2 + 92));
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v17, a5, *(_DWORD *)(Pool2 + 128));
    v24 = *(_DWORD *)(Pool2 + 128);
    *(_BYTE *)(Pool2 + 132) = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v17, a5, v24);
    *(_BYTE *)(Pool2 + 133) = IsDeviceHotplugCapableRaw;
    *(_BYTE *)(ResourceHintBySlot + 70) = IsDeviceHotplugCapableRaw;
    if ( *(_DWORD *)(Pool2 + 128) && *(_DWORD *)(Pool2 + 92) == 5 )
      *(_BYTE *)(ResourceHintBySlot + 70) = 1;
    *(_BYTE *)(Pool2 + 135) = PciIsDeviceThunderboltRaw(a1, v17, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v17, a5);
    v21 = 0;
    *(_BYTE *)(Pool2 + 136) = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *(_QWORD *)(Pool2 + 40) = a2;
    v27 = (_BYTE *)(a2 + 77);
    if ( *(_BYTE *)(a2 + 76) || *v27 )
    {
      if ( !v18 )
      {
        v30 = *(unsigned __int8 *)(a2 + 63);
        *(_BYTE *)(Pool2 + 62) = v30;
        *(_DWORD *)(Pool2 + 68) = v16 | v30;
        v31 = *(_BYTE *)(a2 + 76) + *(_BYTE *)(a2 + 97) - 1;
        *(_BYTE *)(Pool2 + 63) = v31;
        if ( v31 >= *(_BYTE *)(a2 + 76) )
        {
          v32 = *(_BYTE *)(a2 + 77);
        }
        else
        {
          *(_BYTE *)(Pool2 + 63) = 0;
          v32 = 0;
          *(_BYTE *)(Pool2 + 125) = 1;
          v31 = 0;
        }
        *(_BYTE *)(Pool2 + 64) = v32;
        v28 = a3;
        v27 = (_BYTE *)(a2 + 77);
        *(_DWORD *)(Pool2 + 72) = v31 | (a3 << 8);
LABEL_29:
        if ( *(_BYTE *)(Pool2 + 125)
          || (v29 = *(_BYTE *)(Pool2 + 63),
              *(_BYTE *)(Pool2 + 76) = v29 + 1,
              *(_BYTE *)(Pool2 + 77) = *v27,
              (unsigned __int8)(v29 + 1) < v29) )
        {
          *(_WORD *)(Pool2 + 76) = 0;
        }
        goto LABEL_38;
      }
    }
    else
    {
      *(_WORD *)(Pool2 + 63) = 0;
      *(_BYTE *)(Pool2 + 125) = 1;
    }
    v28 = a3;
    goto LABEL_29;
  }
  v28 = a3;
LABEL_38:
  *(_DWORD *)(Pool2 + 52) = a5;
  *(_BYTE *)(Pool2 + 112) = v21;
  *(_WORD *)(Pool2 + 96) = 256;
  *(_BYTE *)(Pool2 + 88) = 1;
  *(_BYTE *)(Pool2 + 98) = 0;
  *(_QWORD *)(Pool2 + 104) = ResourceHintBySlot;
  *(_BYTE *)(Pool2 + 113) = v18;
  *(_QWORD *)(Pool2 + 32) = 0LL;
  *(_WORD *)(Pool2 + 60) = v28;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 16;
  *(_QWORD *)(Pool2 + 16) = Pool2 + 16;
  *(_DWORD *)(Pool2 + 56) &= 0xFFFFFF00;
  *(_BYTE *)(Pool2 + 48) = 1;
  if ( !v18 && !*(_BYTE *)(Pool2 + 125) )
  {
    LOBYTE(v34) = *(_BYTE *)(Pool2 + 64);
    LOBYTE(v33) = *(_BYTE *)(Pool2 + 63);
    PciWriteBusNumsRaw(a1, v17, *(_DWORD *)(Pool2 + 52), *(_BYTE *)(Pool2 + 62), v33, v34);
  }
  return Pool2;
}
