/*
 * XREFs of RtlWriteUCharToUser
 * Callers:
 *     ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 *     DxgkGetProcessDeviceRemovalSupport
 *     DxgkGetScanLine
 *     DxgkSubmitPresentToHwQueue
 *     RtlWriteUCharToUser$thunk$17166446407143655193
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteUCharToUser(_BYTE *a1, char a2)
{
  ProbeForRead_0(a1, 1uLL, 1u);
  *a1 = a2;
}
