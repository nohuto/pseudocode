/*
 * XREFs of ??0CTextWithLinguisticAlternatives@@QEAA@XZ @ 0x180565B00
 * Callers:
 *     ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCTextWithLinguisticAlternatives@@$$QEAPEBGAEAI2$$QEA$$TAEA_N@Z @ 0x180565790 (--$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Micro.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTextWithLinguisticAlternatives *__fastcall CTextWithLinguisticAlternatives::CTextWithLinguisticAlternatives(
        CTextWithLinguisticAlternatives *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CTextWithLinguisticAlternatives *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITextWithLinguisticAlternatives,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTextWithLinguisticAlternatives::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
