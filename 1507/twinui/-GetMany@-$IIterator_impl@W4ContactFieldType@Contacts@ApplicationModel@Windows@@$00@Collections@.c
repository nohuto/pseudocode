/*
 * XREFs of ?GetMany@?$IIterator_impl@W4ContactFieldType@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAW4ContactFieldType@Contacts@ApplicationModel@4@PEAI@Z @ 0x1803C14B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<enum Windows::ApplicationModel::Contacts::ContactFieldType,1>::GetMany(
        __int64 a1,
        unsigned int a2,
        void *a3,
        _DWORD *a4)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<enum Windows::ApplicationModel::Contacts::ContactFieldType,1>,enum Windows::ApplicationModel::Contacts::ContactFieldType>(
           a1,
           a2,
           a3,
           a4);
}
