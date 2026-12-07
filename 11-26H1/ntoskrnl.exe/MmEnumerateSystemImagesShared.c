/*
 * XREFs of MmEnumerateSystemImagesShared
 * Callers:
 *     ExpQueryModuleInformation
 *     ExpQueryModuleInformationEx
 *     MmGetModuleRoutineAddress
 * Callees:
 *     MiEnumerateSystemImages
 */

__int64 __fastcall MmEnumerateSystemImagesShared(__int64 a1, __int64 a2)
{
  return MiEnumerateSystemImages(a1, a2, 2);
}
