/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180245FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E7C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC264 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180243694 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     _lambda_cea41ffdb189d24e24b1661af369bd71_::operator() @ 0x1802447E0 (_lambda_cea41ffdb189d24e24b1661af369bd71_--operator().c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_cea41ffdb189d24e24b1661af369bd71_>::OnCurveChanged(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r15d
  int v5; // r12d
  size_t v6; // rax
  _QWORD *v7; // rsi
  size_t v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  volatile int *v11; // rdx
  __int64 v12; // rbx
  volatile int *v13; // rdx
  unsigned int v14; // r14d
  unsigned int v15; // r13d
  __int64 v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, CEdgeUiInput **); // r14
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD); // r14
  unsigned int v20; // [rsp+20h] [rbp-60h] BYREF
  CEdgeUiInput *v21; // [rsp+28h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int64 (__fastcall ***v25)(_QWORD, GUID *, char *); // [rsp+48h] [rbp-38h] BYREF
  __int64 *v26; // [rsp+50h] [rbp-30h]
  GUID v27; // [rsp+58h] [rbp-28h] BYREF
  char *v28; // [rsp+68h] [rbp-18h] BYREF

  v2 = *a2;
  v3 = 0;
  v24 = a1;
  v26 = a2;
  v20 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 24))(a2, &v20);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v20;
    if ( !is_mul_ok(v20, 8uLL) )
      v6 = -1LL;
    v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = 8LL * v20;
    if ( !is_mul_ok(v20, 8uLL) )
      v8 = -1LL;
    v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v7 && v9 )
    {
      v23 = 0LL;
      v5 = 0;
      v27 = GUID_NULL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*a2 + 144))(a2, &v23) >= 0 )
      {
        v12 = v23;
        if ( v23 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21, v11);
          if ( (*(int (__fastcall **)(__int64, CEdgeUiInput **, _QWORD))(*(_QWORD *)v12 + 136LL))(v12, &v21, 0LL) >= 0 )
          {
            v22 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v21, &v22) >= 0
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22) )
            {
              v27 = *(GUID *)(*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v22 + 24LL))(v22, &v28);
            }
            Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v22);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21, v13);
        }
      }
      v14 = v20;
      v15 = 0;
      if ( !v20 )
        goto LABEL_30;
      do
      {
        v7[v15] = 0LL;
        v10[v15] = 0LL;
        v28 = (char *)&v7[v15];
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v24 + 56) + 184LL))(
                 *(_QWORD *)(v24 + 56),
                 &v10[v15]);
          if ( v5 >= 0 )
          {
            v16 = *(_QWORD *)&v27.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v27.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v16 = *(_QWORD *)v27.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v16 )
            {
              v21 = 0LL;
              v17 = (int (__fastcall ***)(_QWORD, GUID *, CEdgeUiInput **))v10[v15];
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              if ( (**v17)(v17, &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724, &v21) >= 0 )
                (*(void (__fastcall **)(CEdgeUiInput *, GUID *))(*(_QWORD *)v21 + 80LL))(v21, &v27);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            }
            LODWORD(v22) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v25,
              (struct IDCompositionAnimation **)&v10[v15],
              (int *)&v22,
              (float *)(*(_QWORD *)(v24 + 24) + 4LL * v15));
            v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD))v25;
            if ( v25 )
            {
              v5 = (**v25)(v25, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v28);
              v25 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v18)[2])(v18);
            }
            else
            {
              v5 = -2147024882;
            }
          }
        }
        v14 = v20;
        ++v15;
      }
      while ( v15 < v20 );
      if ( v5 >= 0 )
      {
LABEL_30:
        v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD))(*v26 + 56))(v26, v7, v14);
        if ( v5 >= 0 )
          v5 = lambda_cea41ffdb189d24e24b1661af369bd71_::operator()((_QWORD *)(v24 + 40), v10);
        v14 = v20;
      }
      if ( v14 )
      {
        do
        {
          SafeRelease<ISharedBitmap>(&v7[v3]);
          SafeRelease<ISharedBitmap>(&v10[v3++]);
        }
        while ( v3 < v20 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    else
    {
      v5 = -2147024882;
    }
    operator delete(v10);
    operator delete(v7);
  }
  return (unsigned int)v5;
}
