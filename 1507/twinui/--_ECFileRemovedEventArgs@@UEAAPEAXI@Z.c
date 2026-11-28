/*
 * XREFs of ??_ECFileRemovedEventArgs@@UEAAPEAXI@Z @ 0x1803D9140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CItemRemovedEventArgsBase@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@@@UEAA@XZ @ 0x1803D838C (--1-$CItemRemovedEventArgsBase@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Wind.c)
 */

CFileRemovedEventArgs *__fastcall CFileRemovedEventArgs::`vector deleting destructor'(
        CFileRemovedEventArgs *this,
        char a2)
{
  CItemRemovedEventArgsBase<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs>::~CItemRemovedEventArgsBase<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
