/*
 * XREFs of HalpMiscIsLegacyPcType
 * Callers:
 *     HalMakeBeep
 *     HalpAcpiPostSleep
 *     HalpPowerWriteResetCommand
 * Callees:
 *     <none>
 */

bool HalpMiscIsLegacyPcType()
{
  return !HalFirmwareTypeEfi
      || (HalpPlatformFlags & 1) != 0
      && (HalpPlatformFlags & 4) != 0
      && HalpVideoBiosPresent
      && (HalpPlatformFlags & 8) == 0;
}
