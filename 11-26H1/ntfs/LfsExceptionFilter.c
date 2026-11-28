/*
 * XREFs of LfsExceptionFilter @ 0x140056A6C
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1400230F8 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x140178200 (LfsDeleteLogHandle.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 *     LfsCloseLogFile @ 0x140259C7C (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
