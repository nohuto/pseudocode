/*
 * XREFs of SepIsCapabilitySid
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     RtlCompareMemory
 */

bool __fastcall SepIsCapabilitySid(__int64 a1)
{
  __int64 v2; // rdi
  bool result; // al

  result = *(_BYTE *)(a1 + 1) >= 2u
        && (v2 = SeCapabilityPrefixSid, *(_BYTE *)a1 == *(_BYTE *)SeCapabilityPrefixSid)
        && RtlCompareMemory((const void *)(a1 + 2), (const void *)(SeCapabilityPrefixSid + 2), 6uLL) == 6
        && *(_DWORD *)(a1 + 8) == *(_DWORD *)(v2 + 8);
  return result;
}
