/*
 * XREFs of CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___
 * Callers:
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z
 */

__int64 __fastcall CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5)
{
  __int64 result; // rax
  ICommandInvoker *v9; // rax
  ICommandInvoker *v10; // rdx

  if ( !a3 )
  {
    return 2147942487LL;
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)(a1 + 8),
             a3,
             (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (LPVOID *)(a1 + 32),
      a4,
      (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    *(_DWORD *)(a1 + 64) = a2;
    v9 = (ICommandInvoker *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = &ICommandInvoker::`vftable';
      *(_QWORD *)v9 = off_180400F78;
      *((_DWORD *)v9 + 2) = 1;
      *((_OWORD *)v9 + 1) = *a5;
    }
    else
    {
      v10 = 0LL;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), v10);
    return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
  }
  return result;
}
