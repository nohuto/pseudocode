/*
 * XREFs of _CContactInformation::CContactInformation_::_1_::dtor$4 @ 0x1803B845E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CContactInformation::CContactInformation_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(*(_QWORD *)(a2 + 64)
                                                                                             + 64LL));
}
