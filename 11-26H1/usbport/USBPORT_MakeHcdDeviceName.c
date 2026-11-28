/*
 * XREFs of USBPORT_MakeHcdDeviceName @ 0x1800530E0
 * Callers:
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x18002A528 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_PnPAddDevice @ 0x1800352F0 (USBPORT_PnPAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

int __fastcall USBPORT_MakeHcdDeviceName(PUNICODE_STRING Destination, ULONG Value)
{
  int result; // eax
  unsigned __int16 v4; // bx
  __int64 Pool2; // rax
  __int128 v6; // xmm1
  UNICODE_STRING Source; // [rsp+20h] [rbp-68h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h]
  __int128 v9; // [rsp+40h] [rbp-48h]
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF

  *(_QWORD *)&Source.Length = 0x200000LL;
  v8 = *(_OWORD *)L"\\Device\\USBFDO-";
  Source.Buffer = (wchar_t *)&v10;
  v9 = *(_OWORD *)L"USBFDO-";
  result = RtlIntegerToUnicodeString(Value, 0xAu, &Source);
  if ( result >= 0 )
  {
    v4 = Source.Length + 32;
    if ( Source.Length == 0xFFE0 )
      return -1073741670;
    Pool2 = ExAllocatePool2(256LL, (unsigned __int16)(Source.Length + 32), 1885500277LL);
    if ( !Pool2 )
    {
      return -1073741670;
    }
    else
    {
      v6 = v9;
      *(_OWORD *)Pool2 = v8;
      *(_OWORD *)(Pool2 + 16) = v6;
      RtlInitUnicodeString(Destination, (PCWSTR)Pool2);
      Destination->MaximumLength = v4;
      return RtlAppendUnicodeStringToString(Destination, &Source);
    }
  }
  return result;
}
