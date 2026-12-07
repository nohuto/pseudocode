/*
 * XREFs of ??1CommandHandlerInvokePerf@FileExplorerPerf@@QEAA@XZ
 * Callers:
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FileExplorerPerf::CommandHandlerInvokePerf::~CommandHandlerInvokePerf(
        FileExplorerPerf::CommandHandlerInvokePerf *this)
{
  *(_QWORD *)this = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
