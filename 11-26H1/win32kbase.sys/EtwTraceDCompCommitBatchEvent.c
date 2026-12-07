/*
 * XREFs of EtwTraceDCompCommitBatchEvent
 * Callers:
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callees:
 *     McTemplateK0qpqt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDCompCommitBatchEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
  {
    return McTemplateK0qpqt_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4 != 0);
  }
  return result;
}
