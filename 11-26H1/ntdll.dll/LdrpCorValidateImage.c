/*
 * XREFs of LdrpCorValidateImage
 * Callers:
 *     LdrpCompleteMapModule
 *     LdrpInitializeProcess
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpCorValidateImage(void *a1)
{
  ULONG Size; // [rsp+38h] [rbp+10h] BYREF

  return RtlImageDirectoryEntryToData(a1, 1u, 9u, &Size) != 0LL ? 0xC000007B : 0;
}
