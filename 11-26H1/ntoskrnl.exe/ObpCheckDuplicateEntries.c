/*
 * XREFs of ObpCheckDuplicateEntries
 * Callers:
 *     ObpCaptureBoundaryDescriptor
 * Callees:
 *     RtlEnumerateBoundaryDescriptorEntries
 */

_BOOL8 __fastcall ObpCheckDuplicateEntries(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+38h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-18h]

  v2[0] = a1;
  v2[1] = a1;
  v2[2] = 0LL;
  v4 = 0LL;
  v3 = 0LL;
  return (int)RtlEnumerateBoundaryDescriptorEntries((_DWORD *)(a1 + 48), (__int64)ObpCompareEntryLevel1, (__int64)v2) >= 0
      && (int)v4 >= 0
      && HIDWORD(v3) == (_DWORD)v3;
}
