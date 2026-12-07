/*
 * XREFs of ?PopulatePayloadReport@InkDeviceParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEBUUsageValueInfo@@PEBXKPEAXK@Z
 * Callers:
 *     ?CreateAndSendSuperWetInkPayloadForCommand@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXIM@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InkDeviceParser::PopulatePayloadReport(
        PHIDP_PREPARSED_DATA PreparsedData,
        const struct UsageValueInfo *a2,
        CHAR *UsageValue,
        __int64 a4,
        PCHAR Report,
        ULONG ReportLength)
{
  *Report = *((_BYTE *)a2 + 6);
  return HidP_SetUsageValueArray(
           HidP_Output,
           *((_WORD *)a2 + 2),
           *((_WORD *)a2 + 5),
           *((_WORD *)a2 + 30),
           UsageValue,
           0x48u,
           PreparsedData,
           Report,
           ReportLength);
}
