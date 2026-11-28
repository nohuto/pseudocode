/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_1f424017ebbb9a281eff59e90a72b1a2_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800A1650
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E7C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC264 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_1f424017ebbb9a281eff59e90a72b1a2_>::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  _QWORD *v4; // r15
  __int64 result; // rax
  unsigned __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  int v12; // r13d
  int (__fastcall *v13)(_QWORD *, __int64 *); // rbx
  volatile int *v14; // rdx
  __int64 v15; // rbx
  volatile int *v16; // rdx
  __int64 v17; // rax
  int (__fastcall ****v18)(_QWORD, GUID *, __int64 *); // r12
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r14
  _DWORD *v20; // r15
  __int64 v21; // r14
  _DWORD *v22; // rax
  volatile int *v23; // rdx
  _DWORD *v24; // rbx
  int (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // r15
  struct Microsoft::WRL::Details::ModuleBase *v26; // r12
  int v27; // xmm6_4
  __int64 (__fastcall *v28)(_DWORD *, GUID *, char *); // r14
  _QWORD *v29; // r8
  __int64 v30; // rax
  __int64 (__fastcall *v31)(CDCompositionVariableTransformer *); // rbx
  void *(__fastcall *v32)(CDCompositionVariableTransformer *__hidden, unsigned int); // rbx
  __int64 v33; // r14
  __int64 v34; // r15
  int v35; // eax
  __int64 i; // r15
  __int64 v37; // r12
  __int64 v38; // r12
  __int64 v39; // r14
  unsigned int v40; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v41; // [rsp+24h] [rbp-55h]
  __int64 v42; // [rsp+28h] [rbp-51h]
  __int64 v43; // [rsp+30h] [rbp-49h] BYREF
  __int64 v44; // [rsp+38h] [rbp-41h] BYREF
  CEdgeUiInput *v45; // [rsp+40h] [rbp-39h] BYREF
  __int64 v46; // [rsp+48h] [rbp-31h] BYREF
  char *v47; // [rsp+50h] [rbp-29h]
  _QWORD *v48; // [rsp+58h] [rbp-21h]
  __int64 v49; // [rsp+60h] [rbp-19h]
  GUID v50; // [rsp+68h] [rbp-11h] BYREF
  char v51[16]; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *a2;
  v3 = a1;
  v42 = a1;
  v4 = a2;
  v48 = a2;
  v40 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v40);
  if ( (int)result >= 0 )
  {
    v6 = 8LL * v40;
    if ( !is_mul_ok(v40, 8uLL) )
      v6 = -1LL;
    v7 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = 8LL * v40;
    if ( !is_mul_ok(v40, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( !v7 || !v9 )
    {
      v12 = -2147024882;
LABEL_63:
      operator delete(v10);
      operator delete(v7);
      return (unsigned int)v12;
    }
    v11 = *v4;
    v12 = 0;
    v46 = 0LL;
    v13 = *(int (__fastcall **)(_QWORD *, __int64 *))(v11 + 144);
    v50 = GUID_NULL;
    if ( v13(v4, &v46) >= 0 )
    {
      v15 = v46;
      if ( v46 )
      {
        v45 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45, v14);
        if ( (*(int (__fastcall **)(__int64, CEdgeUiInput **, _QWORD))(*(_QWORD *)v15 + 136LL))(v15, &v45, 0LL) >= 0 )
        {
          v44 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v45, &v44) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v44 + 32LL))(v44) )
          {
            v50 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v44 + 24LL))(v44, v51);
          }
          Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v44);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45, v16);
        v3 = v42;
      }
    }
    v17 = 0LL;
    v41 = 0;
    if ( v40 )
    {
      while ( 1 )
      {
        *(_QWORD *)&v7[8 * v17] = 0LL;
        v10[v17] = 0LL;
        v18 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))&v10[v17];
        v47 = &v7[8 * v17];
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)(v3 + 56) + 184LL))(
                  *(_QWORD *)(v3 + 56),
                  v18);
          if ( v12 >= 0 )
          {
            if ( *(_OWORD *)&v50 != *(_OWORD *)&GUID_NULL )
            {
              v19 = *v18;
              v43 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
              if ( (**v19)(v19, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v43) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v43 + 80LL))(v43, &v50);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
            }
            v20 = 0LL;
            v49 = 0LL;
            v21 = *(_QWORD *)(v42 + 24);
            v22 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v24 = v22;
            if ( v22 )
            {
              v25 = *v18;
              v26 = Microsoft::WRL::Details::ModuleBase::module_;
              v27 = *(_DWORD *)(v21 + 4LL * v41);
              v22[3] = 1;
              *(_QWORD *)v22 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v26 )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v26 + 8LL))(v26);
              v24[5] = v27;
              *(_QWORD *)v24 = &CDCompositionVariableTransformer::`vftable';
              v24[4] = 1065353216;
              *((_QWORD *)v24 + 3) = v25;
              if ( v25 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v25)[1])(v25);
              v20 = v24;
              v28 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, char *))v24;
              if ( (char *)v28 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              {
                *(_QWORD *)v47 = 0LL;
                if ( InlineIsEqualGUID(
                       &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                       &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5) )
                {
                  *v29 = v24;
                  v12 = 0;
                  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v24 + 8LL))(v24);
                }
                else
                {
                  v12 = -2147467262;
                }
              }
              else
              {
                v12 = v28(v24, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v47);
              }
            }
            else
            {
              v12 = -2147024882;
            }
            if ( v20 )
            {
              v30 = *(_QWORD *)v20;
              v49 = 0LL;
              v31 = *(__int64 (__fastcall **)(CDCompositionVariableTransformer *))(v30 + 16);
              if ( v31 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              {
                if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v20 + 3), v23) )
                {
                  v32 = *(void *(__fastcall **)(CDCompositionVariableTransformer *__hidden, unsigned int))(*(_QWORD *)v20 + 72LL);
                  if ( v32 == CDCompositionVariableTransformer::`vector deleting destructor' )
                  {
                    v33 = *((_QWORD *)v20 + 3);
                    if ( v33 )
                    {
                      *((_QWORD *)v20 + 3) = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                    }
                    v20[3] = -1073741823;
                    operator delete(v20);
                  }
                  else
                  {
                    v32((CDCompositionVariableTransformer *)v20, 1u);
                  }
                  if ( Microsoft::WRL::Details::ModuleBase::module_ )
                    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
                }
              }
              else
              {
                v31((CDCompositionVariableTransformer *)v20);
              }
            }
          }
        }
        v17 = v41 + 1;
        v41 = v17;
        if ( (unsigned int)v17 >= v40 )
          break;
        v3 = v42;
      }
      if ( v12 < 0 )
        goto LABEL_54;
      v4 = v48;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v4 + 56LL))(v4, v7, v40);
    if ( v12 >= 0 )
    {
      v34 = v42;
      v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v42 + 40) + 24LL))(*(_QWORD *)(v42 + 40), *v10);
      v12 = v35;
      if ( v35 < 0
        || (v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v34 + 40) + 40LL))(
                    *(_QWORD *)(v34 + 40),
                    v10[1]),
            v12 = v35,
            v35 < 0) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x328,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v35);
      }
    }
LABEL_54:
    for ( i = 0LL; (unsigned int)i < v40; i = (unsigned int)(i + 1) )
    {
      v37 = *(_QWORD *)&v7[8 * i];
      *(_QWORD *)&v7[8 * i] = 0LL;
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      v38 = v10[i];
      v10[i] = 0LL;
      if ( v38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    goto LABEL_63;
  }
  return result;
}
