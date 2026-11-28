/*
 * XREFs of _lambda_be142150a808a807fd716c564c95ad45_::_lambda_be142150a808a807fd716c564c95ad45_ @ 0x180147E08
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180148E10 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_be142150a808a807fd716c564c95ad45_::_lambda_be142150a808a807fd716c564c95ad45_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _BYTE *a4)
{
  __int64 *v5; // rcx

  *(_QWORD *)a1 = a2;
  v5 = (__int64 *)(a1 + 8);
  *v5 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5);
  *(_BYTE *)(a1 + 16) = *a4;
  return a1;
}
