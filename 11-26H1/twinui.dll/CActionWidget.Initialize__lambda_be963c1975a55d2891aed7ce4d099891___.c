/*
 * XREFs of CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z
 */

__int64 __fastcall CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  _DWORD *v10; // rax
  __int128 v11; // xmm0

  if ( !a2 )
  {
    return 2147942487LL;
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)(a1 + 8),
             a2,
             (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (LPVOID *)(a1 + 32),
      a3,
      (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v10 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v11 = *a4;
      *(_QWORD *)v10 = &ICommandInvoker::`vftable';
      *(_QWORD *)v10 = off_18040A2B8;
      v10[2] = 1;
      *((_OWORD *)v10 + 1) = v11;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), (ICommandInvoker *)v10);
    return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
  }
  return result;
}
