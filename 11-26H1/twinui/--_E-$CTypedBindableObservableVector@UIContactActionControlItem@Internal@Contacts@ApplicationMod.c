/*
 * XREFs of ??_E?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MEAAPEAXI@Z @ 0x1801B5280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@MEAA@XZ @ 0x1801B47A4 (--1-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationMode.c)
 */

_QWORD *__fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::~CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
