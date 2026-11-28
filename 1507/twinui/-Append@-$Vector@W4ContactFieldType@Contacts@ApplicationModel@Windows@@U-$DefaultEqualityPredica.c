/*
 * XREFs of ?Append@?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJW4ContactFieldType@Contacts@ApplicationModel@5@@Z @ 0x1803BC0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>::Append(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  LOBYTE(a4) = 1;
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>::InsertAtInternal(
           a1,
           0LL,
           a2,
           a4);
}
