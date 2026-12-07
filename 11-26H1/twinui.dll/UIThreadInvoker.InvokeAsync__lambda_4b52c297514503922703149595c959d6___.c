/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(HWND *a1, __int64 a2)
{
  _QWORD *v4; // rax
  WPARAM v5; // rdi
  signed int Error; // ebx

  v4 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (WPARAM)v4;
  if ( v4 )
  {
    *v4 = &off_1803FFF00;
    v4[1] = *(_QWORD *)a2;
    v4[2] = *(_QWORD *)(a2 + 8);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4 + 2);
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 16);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v5 + 24));
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 24);
    *(_QWORD *)(v5 + 40) = *(_QWORD *)(a2 + 32);
    if ( PostMessageW(*a1, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
