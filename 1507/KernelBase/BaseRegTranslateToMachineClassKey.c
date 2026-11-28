/*
 * XREFs of BaseRegTranslateToMachineClassKey @ 0x18004E400
 * Callers:
 *     BaseRegOpenClassKeyRoot @ 0x18004C994 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x18004CB38 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004E830 (BaseRegOpenClassKeyFromLocation.c)
 * Callees:
 *     KeySemanticsRemovePrefix @ 0x18004EF10 (KeySemanticsRemovePrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToMachineClassKey(__int64 a1, _UNICODE_STRING *a2, _WORD *a3)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  KeySemanticsRemovePrefix(a1, &Source);
  RtlCopyUnicodeString(a2, &DestinationString);
  *a3 = 68;
  return RtlAppendUnicodeStringToString(a2, &Source);
}
