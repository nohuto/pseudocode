/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801BFB60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r13
  unsigned int v3; // r15d
  int v4; // r12d
  unsigned __int64 v5; // rax
  __int64 *v6; // rsi
  unsigned __int64 v7; // rax
  _QWORD *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  _QWORD *v10; // rbx
  int (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, float **, _QWORD); // r14
  unsigned int v14; // edi
  unsigned int v15; // ecx
  __int64 v16; // r13
  float *v17; // r14
  int v18; // eax
  const struct std::nothrow_t *v19; // rdx
  unsigned int v21; // [rsp+20h] [rbp-60h] BYREF
  float *v22; // [rsp+28h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  __int64 v26; // [rsp+48h] [rbp-38h]
  __int64 *v27; // [rsp+50h] [rbp-30h]
  _QWORD *v28; // [rsp+58h] [rbp-28h]
  __int64 *v29; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v2 = a2;
  v26 = a2;
  v25 = a1;
  v3 = 0;
  v21 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v21;
    if ( !is_mul_ok(v21, 8uLL) )
      v5 = -1LL;
    v6 = (__int64 *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v27 = v6;
    v7 = 8LL * v21;
    if ( !is_mul_ok(v21, 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    v28 = v8;
    if ( v6 && v8 )
    {
      v4 = 0;
      v24 = 0LL;
      v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      if ( v11(v2, &v24) >= 0 )
      {
        v12 = v24;
        if ( v24 )
        {
          v22 = 0LL;
          v13 = *(int (__fastcall **)(__int64, float **, _QWORD))(*(_QWORD *)v24 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
          if ( v13(v12, &v22, 0LL) >= 0 )
          {
            v23 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v22,
                        &v23) >= 0
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23) )
            {
              (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v23 + 24LL))(v23, &v29);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
        }
      }
      v14 = 0;
      v15 = v21;
      if ( !v21 )
        goto LABEL_27;
      v16 = v25;
      do
      {
        v29 = &v6[v14];
        *v29 = 0LL;
        v10[v14] = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 56) + 184LL))(*(_QWORD *)(v16 + 56));
          if ( v4 >= 0 )
          {
            LODWORD(v23) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v22,
              &v10[v14],
              (int *)&v23,
              (int *)(*(_QWORD *)(v16 + 24) + 4LL * v14));
            v17 = v22;
            v4 = v22
               ? Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::CopyTo<IDCompositionAnimation>(
                   &v22,
                   (__int64)v29)
               : -2147024882;
            if ( v17 )
            {
              v22 = 0LL;
              (*(void (__fastcall **)(float *))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
        }
        ++v14;
        v15 = v21;
      }
      while ( v14 < v21 );
      v2 = v26;
      if ( v4 >= 0 )
      {
LABEL_27:
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v15);
        if ( v4 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v25 + 40) + 24LL))(
                  *(_QWORD *)(v25 + 40),
                  *v10);
          v4 = v18;
          if ( v18 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x35A,
              (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              (const char *)(unsigned int)v18);
        }
        v15 = v21;
      }
      if ( v15 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v6[v3]);
          SafeRelease<IShellItemArray>(&v10[v3++]);
        }
        while ( v3 < v21 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    else
    {
      v4 = -2147024882;
    }
    operator delete(v10, v9);
    operator delete(v6, v19);
  }
  return (unsigned int)v4;
}
