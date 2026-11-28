/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18008AD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180015FD8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyTo@UIDCompositionAnimation@@@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QEBAJPEAPEAUIDCompositionAnimation@@@Z @ 0x18008B21C (--$CopyTo@UIDCompositionAnimation@@@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCE38 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??R_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z @ 0x1801BE928 (--R_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r13
  int v3; // r15d
  unsigned __int64 v4; // rax
  char *v5; // rsi
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  const struct std::nothrow_t *v8; // rdx
  _QWORD *v9; // rdi
  int (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, char **, _QWORD); // r14
  __int64 v13; // r12
  unsigned int v14; // ecx
  __int64 v15; // r13
  __int64 v16; // r15
  __int64 v17; // rbx
  void *v18; // rax
  __int64 v19; // r14
  int v20; // xmm6_4
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rcx
  const struct std::nothrow_t *v24; // rdx
  unsigned int v26; // [rsp+28h] [rbp-49h] BYREF
  __int64 v27; // [rsp+30h] [rbp-41h] BYREF
  char *v28; // [rsp+38h] [rbp-39h] BYREF
  __int64 v29; // [rsp+40h] [rbp-31h] BYREF
  __int64 v30; // [rsp+48h] [rbp-29h]
  __int64 v31; // [rsp+50h] [rbp-21h]
  char *v32; // [rsp+58h] [rbp-19h]
  void *v33; // [rsp+60h] [rbp-11h]
  char v34[16]; // [rsp+68h] [rbp-9h] BYREF

  v2 = a2;
  v31 = a2;
  v30 = a1;
  v26 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v26);
  if ( v3 >= 0 )
  {
    v4 = 8LL * v26;
    if ( !is_mul_ok(v26, 8uLL) )
      v4 = -1LL;
    v5 = (char *)operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v5;
    v6 = 8LL * v26;
    if ( !is_mul_ok(v26, 8uLL) )
      v6 = -1LL;
    v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    v33 = v7;
    if ( v5 && v7 )
    {
      v3 = 0;
      v29 = 0LL;
      v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      if ( v10(v2, &v29) >= 0 )
      {
        v11 = v29;
        if ( v29 )
        {
          v28 = 0LL;
          v12 = *(int (__fastcall **)(__int64, char **, _QWORD))(*(_QWORD *)v29 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
          if ( v12(v11, &v28, 0LL) >= 0 )
          {
            v27 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v28, &v27) >= 0
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 32LL))(v27) )
            {
              (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 24LL))(v27, v34);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
        }
      }
      v13 = 0LL;
      v14 = v26;
      if ( !v26 )
        goto LABEL_31;
      v15 = v30;
      do
      {
        v28 = &v5[8 * v13];
        *(_QWORD *)v28 = 0LL;
        v8 = (const struct std::nothrow_t *)&v9[v13];
        *(_QWORD *)v8 = 0LL;
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 56) + 184LL))(*(_QWORD *)(v15 + 56));
          if ( v3 >= 0 )
          {
            v16 = *(_QWORD *)(v15 + 24);
            v17 = 0LL;
            v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = (__int64)v18;
            if ( v18 )
            {
              v20 = *(_DWORD *)(v16 + 4 * v13);
              v21 = v9[v13];
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v18);
              *(_QWORD *)v19 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v19 = &CDCompositionVariableTransformer::`vftable';
              *(_DWORD *)(v19 + 16) = 1065353216;
              *(_DWORD *)(v19 + 20) = v20;
              *(_QWORD *)(v19 + 24) = v21;
              if ( v21 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
              v17 = v19;
              v27 = v19;
              v3 = Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::CopyTo<IDCompositionAnimation>(&v27, v28);
            }
            else
            {
              v3 = -2147024882;
            }
            if ( v17 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        v13 = (unsigned int)(v13 + 1);
        v14 = v26;
      }
      while ( (unsigned int)v13 < v26 );
      v2 = v31;
      if ( v3 >= 0 )
      {
LABEL_31:
        v3 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v5, v14);
        if ( v3 >= 0 )
          v3 = _lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_::operator()(v30 + 40, v9);
        v14 = v26;
      }
      v22 = 0LL;
      if ( v14 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v5[8 * v22]);
          SafeRelease<IShellItemArray>(&v9[v22]);
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (unsigned int)v22 < v26 );
      }
      v23 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    else
    {
      v3 = -2147024882;
    }
    operator delete(v9, v8);
    operator delete(v5, v24);
  }
  return (unsigned int)v3;
}
