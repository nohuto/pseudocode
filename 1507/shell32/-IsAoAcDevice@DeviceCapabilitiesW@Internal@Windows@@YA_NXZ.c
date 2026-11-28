/*
 * XREFs of ?IsAoAcDevice@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ @ 0x180596BD0
 * Callers:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800BA49C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

_BOOL8 __fastcall Windows::Internal::DeviceCapabilitiesW::IsAoAcDevice(Windows::Internal::DeviceCapabilitiesW *this)
{
  int v1; // ecx
  _BOOL8 result; // rax
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  v1 = dword_18071A6CC;
  if ( !dword_18071A6CC )
  {
    memset_0(OutputBuffer, 0, 0x4CuLL);
    NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
    if ( OutputBuffer[20] )
    {
      result = 1LL;
      dword_18071A6CC = 1;
      return result;
    }
    v1 = 2;
    dword_18071A6CC = 2;
  }
  return v1 == 1;
}
