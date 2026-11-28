/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801C0D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x180063CA8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180069E2C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@Z @ 0x1801BDE9C (--$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C2BA8 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C329C (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801C32E8 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int inited; // ebx
  CDCompAbstractThumbnail *v5; // r14
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64); // rbx
  struct IDCompositionVisual **v8; // r15
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  double v13; // xmm2_8
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 *, __int64, __int64 *); // rbx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64); // rbx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64 *, __int64, __int64 *); // rbx
  __int64 *v21; // rdi
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  struct IDCompositionVisual2 *v24; // [rsp+38h] [rbp-48h] BYREF
  struct IDCompositionVisual2 *v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  double v27[2]; // [rsp+50h] [rbp-30h] BYREF
  double v28[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h] BYREF
  __int64 v30; // [rsp+78h] [rbp-8h]
  unsigned __int8 v31; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v32; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+58h] BYREF

  inited = 0;
  if ( !a2 )
  {
    v21 = (__int64 *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 144) )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
      *(_DWORD *)(a1 + 32) = 0;
      goto LABEL_35;
    }
LABEL_36:
    *(_DWORD *)(a1 + 40) = a2;
    return (unsigned int)inited;
  }
  v5 = (CDCompAbstractThumbnail *)(a1 - 24);
  if ( *(_QWORD *)(a1 - 24 + 168) )
    goto LABEL_36;
  v32 = 0;
  v31 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, unsigned __int8 *))(**(_QWORD **)(a1 + 424) + 128LL))(
    *(_QWORD *)(a1 + 424),
    a1 + 32,
    &v32,
    &v31);
  v6 = *(_QWORD *)(a1 + 448);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL);
  v8 = (struct IDCompositionVisual **)(a1 + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
  inited = v7(v6, a1 + 144);
  if ( inited >= 0 )
    inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(v5, *v8);
  v25 = 0LL;
  if ( inited >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    inited = CDCompAbstractThumbnail::_CreateColorVisual(v5, v32, v31, &v25);
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v8 + 128LL))(
                 *v8,
                 v25,
                 0LL,
                 0LL);
  }
  v24 = 0LL;
  if ( inited >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    inited = CDCompAbstractThumbnail::_CreateColorVisual(v5, 0, 0xFFu, &v24);
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v8 + 128LL))(
                 *v8,
                 v24,
                 0LL,
                 0LL);
  }
  v33 = 0LL;
  if ( inited < 0 )
    goto LABEL_31;
  v9 = *(_QWORD *)(a1 + 448);
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  inited = v10(v9, &v33);
  if ( inited < 0 )
    goto LABEL_31;
  inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 32LL))(v33);
  if ( inited < 0 )
    goto LABEL_31;
  inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 48LL))(v33);
  if ( inited < 0 )
    goto LABEL_31;
  v23 = 0LL;
  v11 = *(_QWORD *)(a1 + 448);
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  inited = v12(v11, &v23);
  if ( inited >= 0 )
  {
    inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v5);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 472) + 72LL))(
                 *(_QWORD *)(a1 + 472),
                 v27,
                 2LL);
      if ( inited >= 0 )
      {
        v13 = (double)(2 * *(_DWORD *)(a1 + 32));
        v28[0] = v13 / v27[0] + (double)*(int *)(a1 + 24);
        v28[1] = v13 / v27[1] + (double)*(int *)(a1 + 28);
        v26 = v23;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
        inited = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e5575181439bb1ee68c2355887a77cb6_>(
                   (__int64)v5,
                   (__int64)v28,
                   v14,
                   (_QWORD *)(a1 + 480),
                   (_QWORD *)(a1 + 104),
                   &v26);
        if ( inited >= 0 )
        {
          v26 = 0LL;
          v29 = v33;
          v30 = v23;
          v15 = *(_QWORD *)(a1 + 448);
          v16 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v15 + 120LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          inited = v16(v15, &v29, 2LL, &v26);
          if ( inited >= 0 )
            inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v25 + 56LL))(
                       v25,
                       v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( inited < 0 )
    goto LABEL_31;
  v17 = *(_QWORD *)(a1 + 448);
  v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  inited = v18(v17, a1 + 80);
  if ( inited < 0 )
    goto LABEL_31;
  inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale(v5);
  if ( inited < 0 )
    goto LABEL_31;
  v29 = v33;
  v30 = *(_QWORD *)(a1 + 80);
  v26 = 0LL;
  v19 = *(_QWORD *)(a1 + 448);
  v20 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v19 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  inited = v20(v19, &v29, 2LL, &v26);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v24 + 56LL))(v24, v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( inited < 0
    || (inited = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8)
                                                                                                 + 128LL))(
                   *(_QWORD *)(a1 - 8),
                   *v8,
                   0LL,
                   *(_QWORD *)(a1 + 120)),
        inited < 0) )
  {
LABEL_31:
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
    *(_DWORD *)(a1 + 40) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
LABEL_35:
  if ( inited >= 0 )
    goto LABEL_36;
  return (unsigned int)inited;
}
