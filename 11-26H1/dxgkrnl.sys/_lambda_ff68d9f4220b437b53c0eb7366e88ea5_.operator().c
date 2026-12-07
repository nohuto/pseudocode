/*
 * XREFs of _lambda_ff68d9f4220b437b53c0eb7366e88ea5_::operator()
 * Callers:
 *     ?EnsureConnected@DispBrokerClient@@AEAAJXZ
 *     _DXGKCALLONEXIT__lambda_ff68d9f4220b437b53c0eb7366e88ea5____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?IsClientHandleValid@DispBrokerClient@@AEAA_NXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall lambda_ff68d9f4220b437b53c0eb7366e88ea5_::operator()(unsigned int ***a1)
{
  int v2; // ebx
  ULONG64 v3; // rax
  unsigned int *v4; // r8
  ULONG64 v5; // kr00_8
  unsigned int **v6; // rax
  _BYTE v7[40]; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7, (struct _KTHREAD **)*a1 + 2, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v7);
  DispBrokerClientReference::Assign((HANDLE **)*a1 + 6, (HANDLE *)*a1[1]);
  v2 = *(_DWORD *)a1[2] >= 0;
  if ( v2 != (unsigned __int8)DispBrokerClient::IsClientHandleValid((DispBrokerClient *)*a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 191;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!!NT_SUCCESS(Status) == IsClientHandleValid()",
      191LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v3 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v4 = (unsigned int *)a1[2];
  v5 = v3;
  v6 = a1[3];
  QpcTimeStamp = v5 / 0xA;
  DxgkLogCodePointPacketForSession(112, ***a1, *v4, (v5 / 0xA - (unsigned __int64)*v6) / 0x3E8, 0, 0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
}
