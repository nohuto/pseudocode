/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCPostBootReminder@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPostBootReminder>::InternalAddRef(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 28), a2);
  }
  return result;
}
