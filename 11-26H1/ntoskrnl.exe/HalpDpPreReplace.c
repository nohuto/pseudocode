/*
 * XREFs of HalpDpPreReplace
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcpiPmRegisterAvailable
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpSetClockBeforeSleep
 */

__int64 __fastcall HalpDpPreReplace(__int64 a1)
{
  __int64 result; // rax
  char v2; // bl
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF
  __int16 v4; // [rsp+48h] [rbp+10h] BYREF

  result = 0LL;
  v3 = 0;
  v4 = 0;
  if ( !*(_BYTE *)(a1 + 45) )
  {
    guard_dispatch_icall_no_overrides(0LL);
    if ( (int)HalpAcpiPmRegisterAvailable(0) >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v4, 2u, 0LL);
      v2 = v4;
      v3 = v4;
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v4, 2u, 0LL);
        v2 = v3 | v4;
      }
      v3 = v2 & 0x20;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v3, 2u, 0LL);
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v3, 2u, 0LL);
      }
    }
    result = (unsigned int)HalpPlatformFlags >> 2;
    if ( (HalpPlatformFlags & 4) != 0 )
    {
      return HalpSetClockBeforeSleep();
    }
  }
  return result;
}
