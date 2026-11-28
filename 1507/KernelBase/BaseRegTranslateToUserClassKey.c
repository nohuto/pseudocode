/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x18004C7D4
 * Callers:
 *     BaseRegOpenClassKeyRoot @ 0x18004C994 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x18004CB38 (BaseRegGetBestAncestor.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C39CC (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     BaseRegConstructUserClassPrefix @ 0x18004EE70 (BaseRegConstructUserClassPrefix.c)
 *     KeySemanticsRemovePrefix @ 0x18004EF10 (KeySemanticsRemovePrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING Source; // [rsp+20h] [rbp-18h] BYREF

  KeySemanticsRemovePrefix(a1, &Source);
  result = BaseRegConstructUserClassPrefix(a1, a2);
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
