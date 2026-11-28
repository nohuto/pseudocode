/*
 * XREFs of ??$Make@V?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@AEAPEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@@12@AEAPEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B1218
 * Callers:
 *     ?First@CSelectedContactsArray2@@UEAAJPEAPEAU?$IIterator@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803BF900 (-First@CSelectedContactsArray2@@UEAAJPEAPEAU-$IIterator@PEAVContact@Contacts@ApplicationModel@Wi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@QEAA@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B64F8 (--0-$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U-$IVector@PEAVContact@Conta.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> * &>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>(
           v4,
           *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
