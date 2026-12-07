/*
 * XREFs of HalReportResourceUsage
 * Callers:
 *     Phase1InitializationDiscard
 *     PoInitSystem
 * Callees:
 *     HalpInitSystemHelper
 *     HalpReportResourceUsage
 *     RtlInitUnicodeString
 */

void __fastcall HalReportResourceUsage(int a1)
{
  int v1; // edx
  unsigned int v2; // ecx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  switch ( a1 )
  {
    case -1:
      v1 = 24;
      v2 = 23;
LABEL_7:
      HalpInitSystemHelper(v2, v1, 0LL);
      return;
    case 0:
      HalpInitSystemHelper(0x1Bu, 28, 0LL);
      RtlInitUnicodeString(&DestinationString, L"ACPI x64 platform");
      HalpReportResourceUsage(&DestinationString);
      return;
    case 1:
      v1 = 30;
      v2 = 29;
      goto LABEL_7;
  }
}
