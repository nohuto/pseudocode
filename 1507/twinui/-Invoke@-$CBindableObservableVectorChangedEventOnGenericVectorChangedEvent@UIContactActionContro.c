/*
 * XREFs of ?Invoke@?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJPEAU?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAUIVectorChangedEventArgs@345@@Z @ 0x18023DBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(a1 + 48),
           a3);
}
