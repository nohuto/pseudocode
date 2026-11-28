/*
 * XREFs of _lambda_479f9115d8d8dade73fb07279a22f66f_::_lambda_479f9115d8d8dade73fb07279a22f66f_ @ 0x180147BF8
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180148E10 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_479f9115d8d8dade73fb07279a22f66f_::_lambda_479f9115d8d8dade73fb07279a22f66f_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *v5; // rcx
  __int64 v7; // rax

  *a1 = a2;
  v5 = a1 + 1;
  *v5 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5);
  a1[2] = 0LL;
  a1[3] = 0LL;
  v7 = a4[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  a1[2] = *a4;
  a1[3] = a4[1];
  return a1;
}
