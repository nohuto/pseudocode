/*
 * XREFs of ??_G?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAAPEAXI@Z @ 0x1801A5560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@EEAA@XZ @ 0x1801A5054 (--1-$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Int.c)
 */

void *__fastcall CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::~CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
