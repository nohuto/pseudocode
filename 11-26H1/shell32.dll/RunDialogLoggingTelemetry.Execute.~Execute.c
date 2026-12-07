/*
 * XREFs of ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     _CRunDlg::OKPushed_::_1_::dtor$3
 * Callees:
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall RunDialogLoggingTelemetry::Execute::~Execute(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
