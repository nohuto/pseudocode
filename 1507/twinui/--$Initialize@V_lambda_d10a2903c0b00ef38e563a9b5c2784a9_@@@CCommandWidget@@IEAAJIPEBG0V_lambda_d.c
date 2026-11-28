/*
 * XREFs of ??$Initialize@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@Z @ 0x180468ED0
 * Callers:
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x180469110 (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1804688E0 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CCommandWidget::Initialize<_lambda_d10a2903c0b00ef38e563a9b5c2784a9_>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5)
{
  int v8; // ebx
  ICommandInvoker *v9; // rax
  ICommandInvoker *v10; // rdx

  if ( a3 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 8,
           a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        a1 + 32,
        a4,
        0xFFFFFFFFFFFFFFFFuLL);
      *(_DWORD *)(a1 + 64) = a2;
      v9 = (ICommandInvoker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        *(_QWORD *)v9 = &ISafeElementProxyInvokeHelper::`vftable';
        *(_QWORD *)v9 = &SettingsInvokeHelper<_lambda_d10a2903c0b00ef38e563a9b5c2784a9_>::`vftable';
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
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
