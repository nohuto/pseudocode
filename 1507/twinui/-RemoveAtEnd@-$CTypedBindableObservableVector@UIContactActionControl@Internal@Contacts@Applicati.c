/*
 * XREFs of ?RemoveAtEnd@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJXZ @ 0x18023E080
 * Callers:
 *     ?RemoveAtEnd@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJXZ @ 0x18014F710 (-RemoveAtEnd@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Appli.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::RemoveAtEnd(
        __int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 112LL))(*(_QWORD *)(a1 + 88));
}
