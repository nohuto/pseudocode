/*
 * XREFs of LfsExceptionFilter @ 0x1C004AA10
 * Callers:
 *     LfsPinOrMapData @ 0x1C009583C (LfsPinOrMapData.c)
 *     LfsCloseLogFile @ 0x1C01E4B34 (LfsCloseLogFile.c)
 *     LfsDeleteLogHandle @ 0x1C01E4F30 (LfsDeleteLogHandle.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
