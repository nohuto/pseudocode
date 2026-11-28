/*
 * XREFs of _CWaitForApplications::AddWaitHandle_::_1_::dtor$3 @ 0x1804429D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWaitForApplications::AddWaitHandle_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 128));
}
