/*
 * XREFs of ??1CommandHandlerInvokePerf@FileExplorerPerf@@QEAA@XZ @ 0x18013C808
 * Callers:
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$0 @ 0x1805CCB56 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013C860 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall FileExplorerPerf::CommandHandlerInvokePerf::~CommandHandlerInvokePerf(
        FileExplorerPerf::CommandHandlerInvokePerf *this)
{
  *(_QWORD *)this = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
