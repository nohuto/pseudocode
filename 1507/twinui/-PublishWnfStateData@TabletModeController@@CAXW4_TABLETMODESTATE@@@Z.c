/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800F343C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800C9C9C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4 (_lambda_98001968265346eae3f46a3d4dabcd02_--operator().c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TabletModeController::PublishWnfStateData(int a1)
{
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1 != 0;
  return RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &Buffer, 4u, 0LL);
}
