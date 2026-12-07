/*
 * XREFs of MiCaptureSecureImageIat
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     VslCaptureSecureImageIat
 */

struct _MDL *__fastcall MiCaptureSecureImageIat(void *a1)
{
  struct _MDL *result; // rax
  ULONG Size; // [rsp+38h] [rbp+10h] BYREF

  Size = 0;
  result = (struct _MDL *)RtlImageDirectoryEntryToData(a1, 1u, 0xCu, &Size);
  if ( result )
  {
    return (struct _MDL *)VslCaptureSecureImageIat((__int64)a1, result, Size);
  }
  return result;
}
