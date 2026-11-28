/*
 * XREFs of ?Release@CFileExtensionVector@@UEAAKXZ @ 0x18040B020
 * Callers:
 *     ?Release@CFileExtensionVector@@W7EAAKXZ @ 0x18015B300 (-Release@CFileExtensionVector@@W7EAAKXZ.c)
 *     ?Release@CFileExtensionVector@@WBA@EAAKXZ @ 0x18015B310 (-Release@CFileExtensionVector@@WBA@EAAKXZ.c)
 *     ?Release@CFileExtensionVector@@WDA@EAAKXZ @ 0x18015B320 (-Release@CFileExtensionVector@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileExtensionVector::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
