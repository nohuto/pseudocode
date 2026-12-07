/*
 * XREFs of MiEndingOffset
 * Callers:
 *     MiAllocateFileExtents
 *     MiCanFileBeTruncatedInternal
 *     MiCopyDataPageToImagePage
 *     MiFinishMdlForMappedFileFault
 *     MiFlushSection
 *     MiInitializeImageProtos
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiEndingOffset(_DWORD *a1)
{
  unsigned __int64 v1; // rdx

  if ( (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0x20) != 0 )
  {
    v1 = ((unsigned int)a1[9] + (unsigned __int64)(unsigned int)a1[10]) << 9;
  }
  else
  {
    v1 = ((unsigned int)a1[10] + ((unsigned int)a1[9] | ((unsigned __int64)(a1[8] & 0xFFC0) << 26))) << 12;
  }
  return v1 + ((unsigned __int64)(unsigned int)a1[8] >> 20);
}
