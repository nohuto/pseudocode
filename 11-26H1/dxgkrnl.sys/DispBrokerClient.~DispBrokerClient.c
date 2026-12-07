/*
 * XREFs of ??1DispBrokerClient@@QEAA@XZ
 * Callers:
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 * Callees:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?DisableDisplayBroker@DispBrokerClient@@QEAAXXZ
 */

void __fastcall DispBrokerClient::~DispBrokerClient(DispBrokerClient *this)
{
  DispBrokerClient::DisableDisplayBroker((struct _KTHREAD **)this);
  DispBrokerClientReference::Assign((HANDLE **)this + 6, 0LL);
}
