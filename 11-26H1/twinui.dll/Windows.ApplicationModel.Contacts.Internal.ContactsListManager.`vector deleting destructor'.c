/*
 * XREFs of ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

HKEY *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vector deleting destructor'(
        HKEY *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager::~ContactsListManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
