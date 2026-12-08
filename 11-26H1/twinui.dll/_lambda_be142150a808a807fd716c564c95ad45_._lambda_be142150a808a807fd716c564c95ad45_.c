/*
 * XREFs of _lambda_be142150a808a807fd716c564c95ad45_::_lambda_be142150a808a807fd716c564c95ad45_
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_be142150a808a807fd716c564c95ad45_::_lambda_be142150a808a807fd716c564c95ad45_(
        HSTRING_HEADER *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE *a4,
        __int64 a5)
{
  __int64 *v6; // rcx

  a1->Reserved.Reserved1 = (PVOID)a2;
  v6 = (__int64 *)&a1->Reserved.Reserved2[8];
  *v6 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  a1->Reserved.Reserved2[16] = *a4;
  return (__int64)a1;
}
