/*
 * XREFs of HalGetBusDataByOffset
 * Callers:
 *     HalGetBusData
 *     HalpPiix4Detect
 *     HalpWhackICHUsbSmi
 *     KdpSysReadBusData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetPCIData
 *     HalpGetSetCmosData
 *     memset_0
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall HalGetBusDataByOffset(
        BUS_DATA_TYPE BusDataType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  char *v6; // rsi
  ULONG v8; // edi
  ULONG v9; // ebx
  size_t v10; // r15
  ULONG v11; // r12d
  int v12; // eax
  ULONG v13; // ebp
  __int64 v14; // rcx
  PVOID v16; // [rsp+40h] [rbp-48h]
  void *retaddr; // [rsp+88h] [rbp+0h]
  ULONG v18; // [rsp+90h] [rbp+8h] BYREF

  v6 = (char *)Buffer;
  v8 = BusNumber;
  if ( BusDataType == Cmos )
  {
    return HalpGetSetCmosData(*(__int64 *)&BusDataType, SlotNumber, Buffer, Length, 0);
  }
  if ( BusDataType == PCIConfiguration )
  {
    v9 = 0;
    v10 = Length;
    v11 = Offset;
    v12 = -1073741810;
    v13 = BusNumber >> 8;
    v18 = 0;
    if ( qword_140E00D00 )
    {
      v14 = (unsigned __int8)SlotNumber >> 5;
      v16 = Buffer;
      LOBYTE(Buffer) = BusNumber;
      LOBYTE(v14) = 1;
      v12 = guard_dispatch_icall_no_overrides(
              v14,
              retaddr,
              (unsigned __int16)v13,
              Buffer,
              SlotNumber & 0x1F,
              (unsigned __int8)SlotNumber >> 5,
              Offset,
              Length,
              v16,
              &v18);
      v9 = v18;
      LOBYTE(BusNumber) = v8;
      if ( v12 >= 0 )
      {
        return v9;
      }
    }
    if ( v8 <= HalpMaxPciBus && v8 >= HalpMinPciBus )
    {
      if ( v12 == -1073741810 )
      {
        return HalpGetPCIData((unsigned __int16)v13, *(__int64 *)&BusNumber, SlotNumber, v6, v11, v10);
      }
      memset_0(v6, 255, v10);
      return v9;
    }
  }
  return 0;
}
