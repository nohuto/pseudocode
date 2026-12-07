/*
 * XREFs of DpiMiracastEtwLogStopMiracastSessionStage
 * Callers:
 *     DpiMiracastHandleStopSessionDone
 *     DpiMiracastTearDownAssociation
 * Callees:
 *     McTemplateK0xq_EtwWriteTransfer
 */

NTSTATUS __fastcall DpiMiracastEtwLogStopMiracastSessionStage(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    return McTemplateK0xq_EtwWriteTransfer(a1, &EventMiracastStopMiracastSessionStage, a3, *(_QWORD *)(a1 + 96), a2);
  }
  return result;
}
