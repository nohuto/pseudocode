/*
 * XREFs of _lambda_b15c95413d7b5aaae1a7594b009b22a4_::_lambda_b15c95413d7b5aaae1a7594b009b22a4__0 @ 0x180147D1C
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180149DD0 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18014C1BC (-InternalAddRef@-$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_b15c95413d7b5aaae1a7594b009b22a4_::_lambda_b15c95413d7b5aaae1a7594b009b22a4__0(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        _BYTE *a12)
{
  _DWORD *v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef();
  *(_DWORD *)(a1 + 16) = *v13;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v14 = a5[1];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *(_QWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = a5[1];
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v15 = a6[1];
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
  *(_QWORD *)(a1 + 40) = *a6;
  *(_QWORD *)(a1 + 48) = a6[1];
  *(_QWORD *)(a1 + 56) = *a7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = *a8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 64));
  *(_QWORD *)(a1 + 72) = *a9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a10;
  *(_QWORD *)(a1 + 88) = *a11;
  result = a1;
  *(_BYTE *)(a1 + 96) = *a12;
  return result;
}
