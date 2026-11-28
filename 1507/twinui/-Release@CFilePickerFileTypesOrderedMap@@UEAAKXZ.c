/*
 * XREFs of ?Release@CFilePickerFileTypesOrderedMap@@UEAAKXZ @ 0x18040B030
 * Callers:
 *     ?Release@CFilePickerFileTypesOrderedMap@@W7EAAKXZ @ 0x18015B360 (-Release@CFilePickerFileTypesOrderedMap@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFilePickerFileTypesOrderedMap::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IMap<HSTRING__ *,Windows::Foundation::Collections::IVector<HSTRING__ *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
