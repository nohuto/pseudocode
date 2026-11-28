/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18022BDC4
 * Callers:
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18058D860 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x1805D2A1F (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x1805D56D8 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$4 @ 0x1805D570A (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$4.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x1805D8BCF (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18022BDDC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
