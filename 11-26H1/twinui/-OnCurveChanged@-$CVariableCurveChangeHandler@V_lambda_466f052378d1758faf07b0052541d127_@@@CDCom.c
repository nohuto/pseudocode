/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801BF840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x18008B08C (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$CopyTo@UIDCompositionAnimation@@@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QEBAJPEAPEAUIDCompositionAnimation@@@Z @ 0x18008B21C (--$CopyTo@UIDCompositionAnimation@@@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCE38 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  unsigned int v4; // r15d
  int v5; // r12d
  unsigned __int64 v6; // rax
  __int64 *v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  const struct std::nothrow_t *v10; // rdx
  _QWORD *v11; // rbx
  int (__fastcall *v12)(__int64, __int64 *); // rdi
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, float **, _QWORD); // r14
  unsigned int v15; // edi
  unsigned int v16; // ecx
  float *v17; // r14
  const struct std::nothrow_t *v18; // rdx
  unsigned int v20; // [rsp+20h] [rbp-50h] BYREF
  float *v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 *v25; // [rsp+48h] [rbp-28h]
  _QWORD *v26; // [rsp+50h] [rbp-20h]
  __int64 *v27; // [rsp+58h] [rbp-18h] BYREF

  v24 = a2;
  v4 = 0;
  v20 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v20);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v20;
    if ( !is_mul_ok(v20, 8uLL) )
      v6 = -1LL;
    v7 = (__int64 *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v7;
    v8 = 8LL * v20;
    if ( !is_mul_ok(v20, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v9;
    v26 = v9;
    if ( v7 && v9 )
    {
      v5 = 0;
      v23 = 0LL;
      v12 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( v12(a2, &v23) >= 0 )
      {
        v13 = v23;
        if ( v23 )
        {
          v21 = 0LL;
          v14 = *(int (__fastcall **)(__int64, float **, _QWORD))(*(_QWORD *)v23 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
          if ( v14(v13, &v21, 0LL) >= 0 )
          {
            v22 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v21,
                        &v22) >= 0
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22) )
            {
              (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v22 + 24LL))(v22, &v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
        }
      }
      v15 = 0;
      v16 = v20;
      if ( !v20 )
        goto LABEL_26;
      do
      {
        v27 = &v7[v15];
        *v27 = 0LL;
        v11[v15] = 0LL;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 184LL))(*(_QWORD *)(a1 + 56));
          if ( v5 >= 0 )
          {
            LODWORD(v22) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v21,
              &v11[v15],
              (int *)&v22,
              (int *)(*(_QWORD *)(a1 + 24) + 4LL * v15));
            v17 = v21;
            v5 = v21
               ? Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::CopyTo<IDCompositionAnimation>(
                   &v21,
                   (__int64)v27)
               : -2147024882;
            if ( v17 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(float *))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
        }
        ++v15;
        v16 = v20;
      }
      while ( v15 < v20 );
      if ( v5 >= 0 )
      {
LABEL_26:
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v24 + 56LL))(v24, v7, v16);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40), *v11);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 56LL))(
                   *(_QWORD *)(a1 + 40),
                   v11[1]);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 72LL))(
                     *(_QWORD *)(a1 + 40),
                     v11[2]);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 24LL))(
                       *(_QWORD *)(a1 + 40),
                       v11[3]);
            }
          }
        }
        v16 = v20;
      }
      if ( v16 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v7[v4]);
          SafeRelease<IShellItemArray>(&v11[v4++]);
        }
        while ( v4 < v20 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    else
    {
      v5 = -2147024882;
    }
    operator delete(v11, v10);
    operator delete(v7, v18);
  }
  return (unsigned int)v5;
}
