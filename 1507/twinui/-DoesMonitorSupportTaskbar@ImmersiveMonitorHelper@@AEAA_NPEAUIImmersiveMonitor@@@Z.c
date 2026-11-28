/*
 * XREFs of ?DoesMonitorSupportTaskbar@ImmersiveMonitorHelper@@AEAA_NPEAUIImmersiveMonitor@@@Z @ 0x18000ADF8
 * Callers:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ @ 0x18000ACF4 (-AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ.c)
 *     _lambda_559575db745a198069d4cd272cc6c6a3_::operator() @ 0x1803714E4 (_lambda_559575db745a198069d4cd272cc6c6a3_--operator().c)
 * Callees:
 *     _lambda_82f33c7b5bc819500dfbc51cea639e4a_::operator() @ 0x18000ABD8 (_lambda_82f33c7b5bc819500dfbc51cea639e4a_--operator().c)
 */

char __fastcall ImmersiveMonitorHelper::DoesMonitorSupportTaskbar(
        ImmersiveMonitorHelper *this,
        struct IImmersiveMonitor *a2)
{
  _QWORD *v3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+50h] [rbp+8h] BYREF
  struct IImmersiveMonitor *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3[1] = this;
  v3[0] = &v5;
  v4 = 0;
  v3[2] = &v4;
  lambda_82f33c7b5bc819500dfbc51cea639e4a_::operator()(v3);
  return v4;
}
