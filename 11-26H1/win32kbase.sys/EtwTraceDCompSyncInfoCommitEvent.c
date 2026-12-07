/*
 * XREFs of EtwTraceDCompSyncInfoCommitEvent
 * Callers:
 *     ?Close@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 *     ?Commit@CSynchronizationInfo@DirectComposition@@QEAAXXZ
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDCompSyncInfoCommitEvent(__int64 a1)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0p_EtwWriteTransfer(a1, &DCompSyncInfoCommitEvent, &W32kControlGuid, a1);
  }
  return result;
}
