/*
 * XREFs of ?GetMany@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJIIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAI@Z @ 0x18023CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL))(
           *(_QWORD *)(a1 + 88),
           a2,
           a3,
           a4);
}
