/*
 * XREFs of PciReadRomImage @ 0x1400AB9FC
 * Callers:
 *     PciReadDeviceSpace @ 0x140001040 (PciReadDeviceSpace.c)
 *     PciBusInterface_GetBusData @ 0x140001DE0 (PciBusInterface_GetBusData.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x140009C60 (PciDeviceCallCritical.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciAccessRom @ 0x14003A3B0 (PciAccessRom.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciFindAddressForRom @ 0x140088E8C (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x14008908C (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1400890BC (PciTranslateRomAddress.c)
 */

__int64 __fastcall PciReadRomImage(__int64 a1, __int64 a2, _BYTE *a3, int a4, unsigned int *a5)
{
  unsigned int *v6; // rcx
  __int64 v7; // r15
  void *v8; // r12
  unsigned int v9; // eax
  __int64 result; // rax
  unsigned int v11; // r14d
  char v12; // al
  unsigned __int8 v13; // r13
  _QWORD *v14; // rbx
  __int64 v15; // rax
  int AddressForRom; // edi
  ULONGLONG v17; // rbx
  __int64 Pool2; // rax
  void *v19; // rbx
  int v20; // [rsp+38h] [rbp-41h] BYREF
  ULONGLONG v21; // [rsp+40h] [rbp-39h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  unsigned int (__fastcall *v23)(_QWORD, _QWORD); // [rsp+50h] [rbp-29h] BYREF
  size_t Size[2]; // [rsp+58h] [rbp-21h] BYREF
  __int128 v25; // [rsp+68h] [rbp-11h]
  __int64 v26; // [rsp+78h] [rbp-1h]
  char v27; // [rsp+D8h] [rbp+5Fh]
  bool v28; // [rsp+E0h] [rbp+67h]
  int v30; // [rsp+F0h] [rbp+77h] BYREF

  v30 = a4;
  v26 = 0LL;
  v6 = a5;
  *(_OWORD *)Size = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v9 = *a5;
  *a5 = 0;
  v25 = 0LL;
  v23 = 0LL;
  if ( *(_BYTE *)(a1 + 52) )
    return 3221225488LL;
  if ( !*(_BYTE *)(a1 + 953) )
    return 0LL;
  v11 = *(_DWORD *)(a1 + 960);
  if ( !v9 )
  {
    *v6 = v11;
    return 3221225507LL;
  }
  if ( v11 >= v9 )
    v11 = v9;
  result = PciRomTestWriteAccessToBuffer(a3, v11);
  if ( (int)result >= 0 )
  {
    v12 = *(_BYTE *)(a1 + 360);
    v13 = -1;
    v27 = v12;
    LOBYTE(v30) = -1;
    v28 = v12 != 3;
    v20 = 0;
    if ( v12 == 3 )
    {
      v17 = *(_QWORD *)(a1 + 364);
    }
    else
    {
      v14 = *(_QWORD **)(a1 + 144);
      do
      {
        if ( !v14[133] )
        {
          v15 = v14[22];
          if ( !v15 || (*(_DWORD *)(v15 + 916) & 4) == 0 )
            return 3221225473LL;
          v14 = (_QWORD *)v14[17];
        }
        v7 = v14[133];
      }
      while ( !v7 );
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v7 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)v14, a1, &v21, (unsigned __int8 *)&v30, &v20);
      if ( AddressForRom < 0 )
        goto LABEL_33;
      v17 = v21;
      v13 = v30;
    }
    AddressForRom = PciTranslateRomAddress(a1, v17, &v22);
    if ( AddressForRom < 0 )
      goto LABEL_32;
    v8 = (void *)MmMapIoSpaceEx(v22, *(unsigned int *)(a1 + 960), 516LL);
    if ( !v8 )
    {
      AddressForRom = -1073741823;
LABEL_32:
      if ( v7 )
      {
LABEL_33:
        KeSetEvent(*(PRKEVENT *)(v7 + 8), 0, 0);
        KeLeaveCriticalRegion();
      }
      if ( v8 )
        MmUnmapIoSpace(v8, *(unsigned int *)(a1 + 960));
      return (unsigned int)AddressForRom;
    }
    LOBYTE(v26) = v28;
    DWORD2(v25) = v20;
    HIDWORD(v25) = v13;
    *(_QWORD *)&v25 = v8;
    Size[1] = __PAIR64__(v17, v11);
    if ( v27 == 3 )
    {
      Size[0] = (size_t)a3;
      AddressForRom = PciAccessRom(a1, (char **)Size);
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, v11, 1114202960LL);
      v19 = (void *)Pool2;
      if ( !Pool2 )
      {
        AddressForRom = -1073741670;
        goto LABEL_32;
      }
      Size[0] = Pool2;
      PciGetDriverProxyWrappedEndpoint(&v23, (__int64)PciAccessRom);
      AddressForRom = PciDeviceCallCritical(a1, v23, (__int64)Size);
      if ( LODWORD(Size[1]) )
        memmove(a3, v19, LODWORD(Size[1]));
      ExFreePoolWithTag(v19, 0x42696350u);
    }
    *a5 = Size[1];
    goto LABEL_32;
  }
  return result;
}
