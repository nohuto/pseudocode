/*
 * XREFs of HalpPowerWriteResetCommand
 * Callers:
 *     HalpInterruptResetThisProcessor
 *     HalpReboot
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalEfiResetSystem
 *     HalpAcpiPmRegisterWrite
 *     HalpMap
 *     HalpMiscIsLegacyPcType
 *     KeStallExecutionProcessor
 *     VslTerminateSecureServices
 */

void __fastcall __noreturn HalpPowerWriteResetCommand(__int64 a1, volatile signed __int32 *a2)
{
  int v3; // edi
  unsigned __int64 v4; // rax

  v3 = a1;
  if ( HalpRebootHandler )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  if ( !v3 )
  {
    if ( HalpMiscIsLegacyPcType() )
    {
      __outbyte(0x70u, 0xFu);
      __outbyte(0x71u, 0);
      KeStallExecutionProcessor(0x64u);
    }
    if ( !HalFirmwareTypeEfi )
    {
      v4 = HalpMap(0LL, 1u, 1u, 0, 4u, 0LL);
      if ( v4 )
      {
        *(_WORD *)(v4 + 1138) = 4660;
      }
    }
    if ( (HalpPlatformFlags & 4) != 0 )
    {
      __outbyte(0x70u, 0x15u);
      KeStallExecutionProcessor(1u);
    }
    VslTerminateSecureServices();
    if ( HalpHvUsedForReboot )
    {
      __writemsr(0x40000003u, 1uLL);
    }
    if ( byte_140F89200 )
    {
      HalpAcpiPmRegisterWrite(8, 0, (__int64)&unk_140FBC140, 1u, 0LL);
      KeStallExecutionProcessor(0x1F4u);
    }
    if ( (HalpPlatformFlags & 2) != 0 )
    {
      __outbyte(0x64u, 0xFEu);
      KeStallExecutionProcessor(0x1388u);
    }
    if ( HalFirmwareTypeEfi )
    {
      HalEfiResetSystem(1LL);
      HalEfiResetSystem(0LL);
      __debugbreak();
    }
  }
  if ( a2 )
  {
    _InterlockedDecrement(a2);
  }
  __halt();
}
