/*
 * XREFs of wil::details::lambda_call__CCaptureManager::StopWindowCapture_::_2_::_lambda_1___::_lambda_call__CCaptureManager::StopWindowCapture_::_2_::_lambda_1___
 * Callers:
 *     _CCaptureManager::StartDisplayCapture_::_1_::dtor$2
 *     _CCaptureManager::StopWindowCapture_::_1_::dtor$2
 * Callees:
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

void __fastcall wil::details::lambda_call__CCaptureManager::StopWindowCapture_::_2_::_lambda_1___::_lambda_call__CCaptureManager::StopWindowCapture_::_2_::_lambda_1___(
        __int64 a1,
        DWORD a2)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(_QWORD **)a1,
      a2);
  }
}
