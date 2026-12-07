/*
 * XREFs of HalSetBusDataByOffset
 * Callers:
 *     HalpPiix4Detect
 *     HalSetBusData
 *     KdpSysWriteBusData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 *     HalpSetPCIData
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall HalSetBusDataByOffset(
        BUS_DATA_TYPE BusDataType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  char *v6; // r14
  char v8; // si
  ULONG v9; // ebp
  ULONG v10; // r15d
  ULONG v11; // ebx
  ULONG v13; // esi
  ULONG v14; // ebx
  __int64 v15; // rdx
  size_t Size; // [rsp+28h] [rbp-70h]
  PVOID v17; // [rsp+40h] [rbp-58h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  ULONG v19; // [rsp+A0h] [rbp+8h] BYREF

  v6 = (char *)Buffer;
  v8 = BusNumber;
  if ( BusDataType )
  {
    if ( BusDataType == PCIConfiguration )
    {
      v9 = Length;
      v10 = Offset;
      v11 = BusNumber >> 8;
      v19 = 0;
      if ( qword_140E00D00
        && (v17 = Buffer,
            LOBYTE(Buffer) = BusNumber,
            (unsigned int)guard_dispatch_icall_no_overrides(
                            0LL,
                            retaddr,
                            (unsigned __int16)v11,
                            Buffer,
                            SlotNumber & 0x1F,
                            (unsigned __int8)SlotNumber >> 5,
                            Offset,
                            Length,
                            v17,
                            &v19) != -1073741810) )
      {
        return v19;
      }
      else
      {
        LOBYTE(BusNumber) = v8;
        LODWORD(Size) = v9;
        return HalpSetPCIData((unsigned __int16)v11, *(__int64 *)&BusNumber, SlotNumber, v6, v10, Size);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v13 = HalpCmosBusParameterTable;
    v14 = SlotNumber;
    if ( SlotNumber + Length - 1 <= HalpCmosBusParameterTable )
    {
      v13 = SlotNumber + Length - 1;
    }
    HalpAcquireCmosSpinLock(0);
    if ( SlotNumber <= v13 )
    {
      do
      {
        LOBYTE(v15) = *v6;
        guard_dispatch_icall_no_overrides(v14++, v15);
        ++v6;
      }
      while ( v14 <= v13 );
    }
    HalpReleaseCmosSpinLock();
    return v14 - SlotNumber;
  }
}
