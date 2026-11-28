/*
 * XREFs of ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x180576980
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@QEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEBQEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1805766A0 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::GetContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **a3)
{
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v4; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  *a3 = 0LL;
  v4 = this;
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager * const,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
           a3,
           &v4,
           (HKEY *)this + 5,
           &v5);
}
