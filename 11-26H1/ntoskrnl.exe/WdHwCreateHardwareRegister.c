/*
 * XREFs of WdHwCreateHardwareRegister
 * Callers:
 *     HalpWdatProcessWdrtInternalData
 *     WdInstrInitializeInstruction
 * Callees:
 *     HalMapIoSpace
 */

__int64 __fastcall WdHwCreateHardwareRegister(LARGE_INTEGER PhysicalAddress, char a2, char a3, __int64 a4)
{
  unsigned __int8 v7; // r15
  __int64 (__fastcall *v8)(); // rsi
  __int64 (__fastcall *v9)(); // rdi
  PVOID QuadPart; // rdx
  unsigned int v11; // ecx

  if ( !PhysicalAddress.QuadPart || (unsigned __int8)(a3 - 1) > 2u || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = 1 << (a3 - 1);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      switch ( v7 )
      {
        case 1u:
          v8 = WdHwpReadPortUChar;
          goto LABEL_26;
        case 2u:
          v8 = WdHwpReadPortUShort;
          goto LABEL_26;
        case 4u:
          v8 = (__int64 (__fastcall *)())WdHwpReadPortULong;
          goto LABEL_26;
      }
    }
  }
  else
  {
    switch ( v7 )
    {
      case 1u:
        v8 = (__int64 (__fastcall *)())ExAccessByte;
        goto LABEL_19;
      case 2u:
        v8 = (__int64 (__fastcall *)())READ_REGISTER_USHORT;
        goto LABEL_19;
      case 4u:
        v8 = (__int64 (__fastcall *)())READ_REGISTER_ULONG;
        goto LABEL_19;
    }
  }
  v8 = 0LL;
  if ( !a2 )
  {
LABEL_19:
    v9 = 0LL;
    switch ( v7 )
    {
      case 1u:
        v9 = WdHwpWriteRegisterUChar;
        break;
      case 2u:
        v9 = WdHwpWriteRegisterUShort;
        break;
      case 4u:
        v9 = (__int64 (__fastcall *)())WdHwpWriteRegisterULong;
        break;
    }
    goto LABEL_32;
  }
  if ( a2 != 1 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_26:
  v9 = 0LL;
  switch ( v7 )
  {
    case 1u:
      v9 = WdHwpWritePortUChar;
      break;
    case 2u:
      v9 = (__int64 (__fastcall *)())WRITE_PORT_USHORT;
      break;
    case 4u:
      v9 = (__int64 (__fastcall *)())WRITE_PORT_ULONG;
      break;
  }
LABEL_32:
  if ( !v8 || !v9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 )
  {
    QuadPart = (PVOID)PhysicalAddress.QuadPart;
    goto LABEL_38;
  }
  QuadPart = HalMapIoSpace(PhysicalAddress, v7, MmNonCached);
  if ( QuadPart )
  {
LABEL_38:
    v11 = 0;
    *(_DWORD *)(a4 + 10) = 0;
    *(_WORD *)(a4 + 14) = 0;
    *(LARGE_INTEGER *)a4 = PhysicalAddress;
    *(_BYTE *)(a4 + 8) = a2;
    *(_BYTE *)(a4 + 9) = v7;
    *(_QWORD *)(a4 + 16) = QuadPart;
    *(_QWORD *)(a4 + 24) = v8;
    *(_QWORD *)(a4 + 32) = v9;
    return v11;
  }
  return (unsigned int)-1073741670;
}
