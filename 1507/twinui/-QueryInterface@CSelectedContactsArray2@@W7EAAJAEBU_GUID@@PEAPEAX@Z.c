/*
 * XREFs of ?QueryInterface@CSelectedContactsArray2@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectedContactsArray2::QueryInterface(__int64 a1)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::QueryInterface(a1 - 8);
}
