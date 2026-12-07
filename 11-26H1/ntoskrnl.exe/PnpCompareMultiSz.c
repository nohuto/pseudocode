/*
 * XREFs of PnpCompareMultiSz
 * Callers:
 *     PiCreateDriverSwDeviceCallback
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 *     PiSwDoesCreateChangesRequireReEnum
 * Callees:
 *     PnpGetMultiSzLength
 *     RtlCompareUnicodeStrings
 */

bool __fastcall PnpCompareMultiSz(PCWCH String1, PCWCH String2, BOOLEAN CaseInSensitive)
{
  char v6; // bl
  SIZE_T String2Length[7]; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T String1Length; // [rsp+88h] [rbp+20h] BYREF

  String1Length = 0LL;
  String2Length[0] = 0LL;
  v6 = 0;
  if ( (int)PnpGetMultiSzLength((__int64)String1, 0x7FFFFFFFLL, &String1Length) >= 0
    && (int)PnpGetMultiSzLength((__int64)String2, 0x7FFFFFFFLL, String2Length) >= 0
    && String1Length == String2Length[0] )
  {
    return RtlCompareUnicodeStrings(String1, String1Length, String2, String2Length[0], CaseInSensitive) == 0;
  }
  return v6;
}
