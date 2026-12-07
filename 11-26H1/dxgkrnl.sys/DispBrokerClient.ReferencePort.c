/*
 * XREFs of ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 * Callers:
 *     ?SendDisplayBrokerMessage@DispBrokerClient@@QEAAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     _lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()
 *     _lambda_e7b213078329d5338d219288442f2db4_::operator()
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?IsClientHandleValid@DispBrokerClient@@AEAA_NXZ
 */

HANDLE **__fastcall DispBrokerClient::ReferencePort(__int64 a1, HANDLE **a2)
{
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  DispBrokerClientReference::Assign(a2, 0LL);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5, (struct _KTHREAD **)(a1 + 16), 0);
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v5);
  if ( DispBrokerClient::IsClientHandleValid((DispBrokerClient *)a1) )
  {
    DispBrokerClientReference::Assign(a2, *(HANDLE **)(a1 + 48));
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v5);
  return a2;
}
