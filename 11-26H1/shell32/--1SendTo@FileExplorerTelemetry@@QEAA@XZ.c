/*
 * XREFs of ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804DB718
 * Callers:
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x180290244 (-reset@-$unique_ptr@VSendTo@FileExplorerTelemetry@@U-$default_delete@VSendTo@FileExplorerTelemet.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??0?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1802A2978 (--0-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@$$QEAV.c)
 *     _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator() @ 0x1804DB7EC (_lambda_94d58465ff8166f325ad5a14ed5e623c_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804DBF80 (-Run@-$CTaskWrapper@V_lambda_6b0cae195501e3d4c1110e22b13992c8_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$0 @ 0x1805D294F (_CSendToMenu--InvokeCommand_--_1_--dtor$0.c)
 *     __lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()_::_1_::dtor$0 @ 0x1805D8A0B (__lambda_94d58465ff8166f325ad5a14ed5e623c_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002E42C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::~SendTo(FileExplorerTelemetry::SendTo *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SendTo::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
