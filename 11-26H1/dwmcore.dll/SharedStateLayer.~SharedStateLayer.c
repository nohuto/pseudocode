/*
 * XREFs of ??1SharedStateLayer@@QEAA@XZ
 * Callers:
 *     ??_GCBatchOptimizer@@QEAAPEAXI@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall SharedStateLayer::~SharedStateLayer(SharedStateLayer *this)
{
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)this + 4);
}
