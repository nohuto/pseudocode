/*
 * XREFs of ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1801BDA3C
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801C2D20 (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_42a319d466c03f646eff84ae9c7edd7a_@@AEAH@Z @ 0x1801BCE88 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstra.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_42a319d466c03f646eff84ae9c7edd7a_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v8; // rsi
  int v9; // edi
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  void *v12; // rdi
  void *v13; // rcx
  const struct std::nothrow_t *v14; // rdx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v18[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+70h] [rbp+18h] BYREF

  v20 = 4;
  v8 = a5;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 480) + 24LL))(
         *(_QWORD *)(a1 + 480),
         a2,
         4LL);
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 472);
    v19 = *(_QWORD *)(a1 + 456);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_42a319d466c03f646eff84ae9c7edd7a_ &,int &>(
      v18,
      &v19,
      &a5,
      (int)a6,
      &v20);
    v10 = v18[0];
    if ( !v18[0] )
      goto LABEL_5;
    v11 = 4LL * *(int *)(v18[0] + 32);
    if ( !is_mul_ok(*(int *)(v18[0] + 32), 4uLL) )
      v11 = -1LL;
    v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = *(void **)(v10 + 24);
    *(_QWORD *)(v10 + 24) = 0LL;
    operator delete(v13, v14);
    *(_QWORD *)(v10 + 24) = v12;
    if ( v12 )
    {
      v15 = 0;
      if ( *(int *)(v10 + 32) > 0 )
      {
        v16 = 0LL;
        do
        {
          *(_DWORD *)(v16 + *(_QWORD *)(v10 + 24)) = 0;
          ++v15;
          v16 += 4LL;
        }
        while ( v15 < *(_DWORD *)(v10 + 32) );
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
        if ( v9 >= 0 )
        {
          if ( v8 )
            v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                   v10,
                   &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                   v8);
        }
      }
    }
    else
    {
LABEL_5:
      v9 = -2147024882;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a6);
  return (unsigned int)v9;
}
