/*
 * XREFs of ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x180221BB8
 * Callers:
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180236514 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??1_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FED34 (--1_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x180503A5C (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$8 @ 0x1805CE511 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback(
        CTranscodedImage::AsyncTranscodeCallback *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
