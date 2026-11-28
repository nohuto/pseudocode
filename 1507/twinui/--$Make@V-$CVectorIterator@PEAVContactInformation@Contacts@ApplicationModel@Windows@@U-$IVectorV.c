/*
 * XREFs of ??$Make@V?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@AEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@@12@AEAPEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B1298
 * Callers:
 *     ?First@CSelectedContactsArray@@UEAAJPEAPEAU?$IIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803BF990 (-First@CSelectedContactsArray@@UEAAJPEAPEAU-$IIterator@PEAVContactInformation@Contacts@Applicati.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@QEAA@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B65A8 (--0-$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U-$IVectorView@PE.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CVectorIterator<Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> * &>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rbp

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CVectorIterator<Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>::CVectorIterator<Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>(
           v4,
           *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
