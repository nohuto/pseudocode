/*
 * XREFs of ??1?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ @ 0x1800C90A8
 * Callers:
 *     _Windows::Internal::ComTaskPool::CRemoteReleaseStub::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800B967B (_Windows--Internal--ComTaskPool--CRemoteReleaseStub--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::CThread::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800B97A7 (_Windows--Internal--ComTaskPool--CThread--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$0 @ 0x1800C915E (_CDisplayData--_CDisplayData_--_1_--dtor$0.c)
 *     _CMarshaledInterface::CMarshalStream::_CMarshalStream_::_1_::dtor$0 @ 0x1801B10E3 (_CMarshaledInterface--CMarshalStream--_CMarshalStream_--_1_--dtor$0.c)
 *     ??_G?$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801EDE50 (--_G-$CTaskWrapper@V_lambda_43939798fcfb712250aa0a68af7b6556_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$0 @ 0x180215AC3 (_CWcmListener--CWcmListener_--_1_--dtor$0.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$0 @ 0x180215D4A (_CWcmListener--_CWcmListener_--_1_--dtor$0.c)
 *     ??_G?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802513D0 (--_G-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::~ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
