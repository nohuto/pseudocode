/*
 * XREFs of FsLibExtractDriverName @ 0x14011D018
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x14011CAC8 (FsLibProcessStorageSupportedFeaturesStack.c)
 *     FsLibSetStorageSupportedFeatureFailure @ 0x14011CD30 (FsLibSetStorageSupportedFeatureFailure.c)
 * Callees:
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14011CF54 (FsLibCopyUnicodeStringFromCountedString.c)
 */

NTSTATUS __fastcall FsLibExtractDriverName(__int64 a1, _UNICODE_STRING *a2)
{
  PWCH Buffer; // rdx
  USHORT Length; // r8
  USHORT v6; // ax
  UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = *(UNICODE_STRING *)(a1 + 56);
  if ( *(_WORD *)(a1 + 56) <= 0x10u || (v8.Length = 16, RtlCompareUnicodeString(&v8, &FileSystemDriverNamePrefix, 1u)) )
  {
    Buffer = v8.Buffer;
    Length = v8.Length;
  }
  else
  {
    Buffer = v8.Buffer + 8;
    Length = *(_WORD *)(a1 + 56) - 16;
    v6 = *(_WORD *)(a1 + 58) - 16;
    v8.Buffer += 8;
    v8.MaximumLength = v6;
    v8.Length = Length;
  }
  FsLibCopyUnicodeStringFromCountedString((__int64)a2, Buffer, Length, 8u);
  return RtlAppendUnicodeStringToString(a2, &SysExtName);
}
