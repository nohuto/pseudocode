/*
 * XREFs of ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAIPEAUITfCandidateList@@AEA_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTextWithLinguisticAlternatives@@@WRL@Microsoft@@@012@$$QEAPEBGAEAI2$$QEAPEAUITfCandidateList@@AEA_N@Z @ 0x18056587C
 * Callers:
 *     ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20 (-UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCTextWithLinguisticAlternatives@@$$QEAPEBGAEAI2$$QEA$$TAEA_N@Z @ 0x180565790 (--$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Micro.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTextWithLinguisticAlternatives,CTextWithLinguisticAlternatives,unsigned short const *,unsigned int &,unsigned int &,ITfCandidateList *,bool &>(
        __int64 *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfCandidateList **a5,
        char *a6)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CTextWithLinguisticAlternatives,CTextWithLinguisticAlternatives,unsigned short const *,unsigned int &,unsigned int &,std::nullptr_t,bool &>(
           (CTextWithLinguisticAlternatives **)a1,
           a2,
           a3,
           a4,
           a5,
           a6);
}
