/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800A0AB0
 * Callers:
 *     ??$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@Z @ 0x18008DB00 (--$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A1C70 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@D.c)
 *     _lambda_577d3f7a8d1abda85a7d781b2f3c5151_::operator() @ 0x1800A1DC8 (_lambda_577d3f7a8d1abda85a7d781b2f3c5151_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E7C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1F70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsof.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>::OnCurveChanged(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r13
  int v4; // r15d
  unsigned __int64 v5; // rax
  char *v6; // rsi
  unsigned __int64 v7; // rax
  char *v8; // rax
  char *v9; // rdi
  __int64 v10; // rax
  int (__fastcall *v11)(_QWORD *, __int64 *); // rbx
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(CEdgeUiInput *, GUID *, __int64 *); // r14
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // r12
  __int64 v17; // r13
  char *v18; // r12
  __int64 v19; // rax
  __int64 v20; // r14
  CDCompositionVariableTransformer *v21; // rax
  CDCompositionVariableTransformer *v22; // rbx
  int (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // r15
  int v24; // xmm6_4
  struct Microsoft::WRL::Details::ModuleBase *v25; // r12
  __int64 (__fastcall *v26)(CDCompositionVariableTransformer *, GUID *, char *); // r14
  CDCompositionVariableTransformer **v27; // r8
  __int64 (__fastcall *v28)(CDCompositionVariableTransformer *); // r14
  __int64 v29; // r12
  CDCompositionVariableTransformer *v30; // r14
  __int64 (__fastcall *v31)(CDCompositionVariableTransformer *); // r13
  __int64 v32; // r14
  __int64 v33; // r14
  int (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // r14
  int v36; // [rsp+28h] [rbp-59h]
  int v37; // [rsp+28h] [rbp-59h]
  unsigned int v38; // [rsp+2Ch] [rbp-55h] BYREF
  __int64 v39; // [rsp+30h] [rbp-51h] BYREF
  __int64 v40; // [rsp+38h] [rbp-49h] BYREF
  __int64 v41; // [rsp+40h] [rbp-41h] BYREF
  __int64 (__fastcall ***v42)(CEdgeUiInput *, GUID *, __int64 *); // [rsp+48h] [rbp-39h] BYREF
  __int64 v43; // [rsp+50h] [rbp-31h]
  _QWORD *v44; // [rsp+58h] [rbp-29h]
  __int64 v45; // [rsp+60h] [rbp-21h]
  GUID v46; // [rsp+68h] [rbp-19h] BYREF
  char v47[16]; // [rsp+78h] [rbp-9h] BYREF

  v2 = *a2;
  v3 = a2;
  v38 = 0;
  v43 = a1;
  v44 = a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v38);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v38;
    if ( !is_mul_ok(v38, 8uLL) )
      v5 = -1LL;
    v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = 8LL * v38;
    if ( !is_mul_ok(v38, 8uLL) )
      v7 = -1LL;
    v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( !v6 || !v8 )
    {
      v4 = -2147024882;
LABEL_50:
      operator delete(v9);
      operator delete(v6);
      return (unsigned int)v4;
    }
    v10 = *v3;
    v4 = 0;
    v41 = 0LL;
    v11 = *(int (__fastcall **)(_QWORD *, __int64 *))(v10 + 144);
    v46 = GUID_NULL;
    if ( v11(v3, &v41) >= 0 && v41 )
    {
      v42 = 0LL;
      if ( (*(int (__fastcall **)(__int64, CEdgeUiInput **, _QWORD))(*(_QWORD *)v41 + 136LL))(
             v41,
             (CEdgeUiInput **)&v42,
             0LL) >= 0 )
      {
        v39 = 0LL;
        v13 = **v42;
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          v14 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v42,
                  &GUID_98180884_82b1_4114_831c_6f208f7718e7,
                  &v39);
        else
          v14 = v13((CEdgeUiInput *)v42, &GUID_98180884_82b1_4114_831c_6f208f7718e7, &v39);
        if ( v14 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v39 + 32LL))(v39) )
          v46 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v39 + 24LL))(v39, v47);
        Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v39);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v42, v12);
    }
    v15 = v38;
    v16 = 0LL;
    v36 = 0;
    if ( v38 )
    {
      do
      {
        v17 = (unsigned int)v16;
        *(_QWORD *)&v6[8 * v16] = 0LL;
        v18 = &v9[8 * v16];
        *(_QWORD *)v18 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v43 + 56) + 184LL))(*(_QWORD *)(v43 + 56), v18);
          if ( v4 >= 0 )
          {
            v19 = *(_QWORD *)&v46.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v46.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v19 = *(_QWORD *)v46.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v19 )
            {
              v40 = 0LL;
              v35 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v18;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
              if ( (**v35)(v35, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v40) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v40 + 80LL))(v40, &v46);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            }
            v45 = 0LL;
            v20 = *(_QWORD *)(v43 + 24);
            v21 = (CDCompositionVariableTransformer *)operator new(
                                                        0x20uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
            v22 = v21;
            if ( v21 )
            {
              v23 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v18;
              v24 = *(_DWORD *)(v20 + 4 * v17);
              v25 = Microsoft::WRL::Details::ModuleBase::module_;
              *((_DWORD *)v21 + 3) = 1;
              *(_QWORD *)v21 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
              if ( v25 )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v25 + 8LL))(v25);
              *((_DWORD *)v22 + 5) = v24;
              *(_QWORD *)v22 = &CDCompositionVariableTransformer::`vftable';
              *((_DWORD *)v22 + 4) = 1065353216;
              *((_QWORD *)v22 + 3) = v23;
              if ( v23 )
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v23)[1])(v23);
              v26 = **(__int64 (__fastcall ***)(CDCompositionVariableTransformer *, GUID *, char *))v22;
              if ( (char *)v26 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
              {
                *(_QWORD *)&v6[8 * v17] = 0LL;
                if ( InlineIsEqualGUID(
                       &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                       &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5) )
                {
                  *v27 = v22;
                  v4 = 0;
                  (*(void (__fastcall **)(CDCompositionVariableTransformer *))(*(_QWORD *)v22 + 8LL))(v22);
                }
                else
                {
                  v4 = -2147467262;
                }
              }
              else
              {
                v4 = v26(v22, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, &v6[8 * v17]);
              }
              v28 = *(__int64 (__fastcall **)(CDCompositionVariableTransformer *))(*(_QWORD *)v22 + 16LL);
              if ( v28 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
              else
                v28(v22);
            }
            else
            {
              v4 = -2147024882;
            }
          }
        }
        v15 = v38;
        v16 = (unsigned int)(v36 + 1);
        v36 = v16;
      }
      while ( (unsigned int)v16 < v38 );
      v37 = v4;
      if ( v4 < 0 )
        goto LABEL_40;
      v3 = v44;
    }
    v37 = (*(__int64 (__fastcall **)(_QWORD *, char *, _QWORD))(*v3 + 56LL))(v3, v6, v15);
    v4 = v37;
    if ( v37 >= 0 )
    {
      v4 = lambda_577d3f7a8d1abda85a7d781b2f3c5151_::operator()(v43 + 40, v9);
      v37 = v4;
    }
    v15 = v38;
LABEL_40:
    v29 = 0LL;
    if ( v15 )
    {
      do
      {
        v30 = *(CDCompositionVariableTransformer **)&v6[8 * v29];
        *(_QWORD *)&v6[8 * v29] = 0LL;
        if ( v30 )
        {
          v31 = *(__int64 (__fastcall **)(CDCompositionVariableTransformer *))(*(_QWORD *)v30 + 16LL);
          if ( v31 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v30);
          else
            v31(v30);
        }
        v32 = *(_QWORD *)&v9[8 * v29];
        *(_QWORD *)&v9[8 * v29] = 0LL;
        if ( v32 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        v29 = (unsigned int)(v29 + 1);
      }
      while ( (unsigned int)v29 < v38 );
      v4 = v37;
    }
    v33 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    goto LABEL_50;
  }
  return (unsigned int)v4;
}
