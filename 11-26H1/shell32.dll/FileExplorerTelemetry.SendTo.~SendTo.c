/*
 * XREFs of ??1SendTo@FileExplorerTelemetry@@QEAA@XZ
 * Callers:
 *     ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z
 *     ?Run@?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 *     __lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()_::_1_::dtor$0
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$0
 *     _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FileExplorerTelemetry::SendTo::~SendTo(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::SendTo::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
