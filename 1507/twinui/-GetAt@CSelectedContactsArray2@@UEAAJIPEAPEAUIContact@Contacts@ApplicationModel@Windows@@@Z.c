/*
 * XREFs of ?GetAt@CSelectedContactsArray2@@UEAAJIPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803C0150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectedContactsArray2::GetAt(CSelectedContactsArray2 *this, unsigned int a2, struct IContact **a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
    return Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::GetAt(
             v3,
             a2,
             (volatile signed __int32 **)a3);
  else
    return 2147500037LL;
}
