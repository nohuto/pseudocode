/*
 * XREFs of ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801A1E6C
 * Callers:
 *     ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801A1EE0 (--_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::~ContactsListManager(HKEY *this)
{
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
