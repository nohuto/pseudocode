/*
 * XREFs of ?SetTextAndComposition@CTextWithLinguisticAlternatives@@QEAAJPEBGII@Z @ 0x180567ED4
 * Callers:
 *     ?RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z @ 0x18056768C (-RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z.c)
 *     ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20 (-UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CTextWithLinguisticAlternatives::SetTextAndComposition(
        CTextWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  __int64 result; // rax

  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 16,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 10) = a3;
    *((_DWORD *)this + 11) = a4;
  }
  return result;
}
