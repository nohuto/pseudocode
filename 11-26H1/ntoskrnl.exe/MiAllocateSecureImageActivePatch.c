/*
 * XREFs of MiAllocateSecureImageActivePatch
 * Callers:
 *     MiLoadHotPatch
 *     MmInsertSecureImageActivePatch
 *     MmRegisterHotPatches
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 *     RtlCopyUnicodeString
 */

UNICODE_STRING *__fastcall MiAllocateSecureImageActivePatch(PCUNICODE_STRING SourceString)
{
  __int64 Length; // rbx
  int CurrentProcessorColor; // eax
  UNICODE_STRING *PoolMm; // rax
  UNICODE_STRING *v5; // rbx

  Length = SourceString->Length;
  CurrentProcessorColor = MmGetCurrentProcessorColor(SourceString);
  PoolMm = (UNICODE_STRING *)ExAllocatePoolMm(256LL, Length + 64, 1934126413LL, CurrentProcessorColor | 0x80000000);
  v5 = PoolMm;
  if ( PoolMm )
  {
    PoolMm[3].Buffer = &PoolMm[4].Length;
    PoolMm[3].MaximumLength = SourceString->Length;
    RtlCopyUnicodeString(PoolMm + 3, SourceString);
  }
  return v5;
}
