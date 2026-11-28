/*
 * XREFs of _Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor$0 @ 0x180163D26
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF598 (--1-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CSplashScreenTimer>::~ComPtr<CSplashScreenTimer>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
