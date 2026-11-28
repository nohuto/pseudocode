/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180246910
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x18008DC98 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_ @ 0x1800A1D7C (_lambda_b3d29fd6bd7942609255cf198eddb67b_--_lambda_b3d29fd6bd7942609255cf198eddb67b_.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801BACFC (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801BAD3C (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ??$_InitializeVariable@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@Z @ 0x180243C8C (--$_InitializeVariable@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248F04 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x180248F84 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int inited; // ebx
  int v3; // r13d
  __int64 *v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rdi
  struct IDCompositionVisual2 *v8; // rdi
  struct IDCompositionVisual2 *v9; // rsi
  __int64 v10; // r14
  __int64 v11; // r14
  double v12; // xmm2_8
  double v13; // xmm0_8
  __int64 *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 *v19; // rsi
  __int64 v21; // [rsp+30h] [rbp-39h] BYREF
  __int64 v22; // [rsp+38h] [rbp-31h] BYREF
  struct IDCompositionVisual2 *v23; // [rsp+40h] [rbp-29h] BYREF
  struct IDCompositionVisual2 *v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  double v26[2]; // [rsp+58h] [rbp-11h] BYREF
  double v27[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v28; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+80h] [rbp+17h]
  unsigned __int8 v31; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v32; // [rsp+E8h] [rbp+7Fh] BYREF

  inited = 0;
  v3 = a2;
  if ( !a2 )
  {
    v19 = (__int64 *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 136) )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(
                 *(_QWORD *)(a1 - 8),
                 *(_QWORD *)(a1 + 136));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 472));
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 96));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
      *(_DWORD *)(a1 + 24) = 0;
      goto LABEL_34;
    }
LABEL_35:
    *(_DWORD *)(a1 + 32) = v3;
    return (unsigned int)inited;
  }
  v5 = (__int64 *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 136) )
    goto LABEL_35;
  v6 = *(_QWORD *)(a1 + 416);
  v32 = 0;
  v31 = 0;
  (*(void (__fastcall **)(__int64, __int64, unsigned int *, unsigned __int8 *))(*(_QWORD *)v6 + 112LL))(
    v6,
    a1 + 24,
    &v32,
    &v31);
  v7 = *(_QWORD *)(a1 + 440);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v5);
  if ( inited >= 0 )
    inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
               (CDCompAbstractThumbnail *)(a1 - 16),
               (struct IDCompositionVisual *)*v5);
  v8 = 0LL;
  v24 = 0LL;
  if ( inited >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 16), v32, v31, &v24);
    v8 = v24;
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                 *v5,
                 v24,
                 0LL,
                 0LL);
  }
  v9 = 0LL;
  v23 = 0LL;
  if ( inited >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 16), 0, 255, &v23);
    v9 = v23;
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                 *v5,
                 v23,
                 0LL,
                 0LL);
  }
  v21 = 0LL;
  if ( inited < 0 )
    goto LABEL_30;
  v10 = *(_QWORD *)(a1 + 440);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v21);
  if ( inited < 0 )
    goto LABEL_30;
  inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
  if ( inited < 0 )
    goto LABEL_30;
  inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21);
  if ( inited < 0 )
    goto LABEL_30;
  v22 = 0LL;
  v11 = *(_QWORD *)(a1 + 440);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, &v22);
  if ( inited >= 0 )
  {
    inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 16));
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 464) + 72LL))(
                 *(_QWORD *)(a1 + 464),
                 v26,
                 2LL);
      if ( inited >= 0 )
      {
        v12 = (double)(2 * *(_DWORD *)(a1 + 24));
        v13 = (double)*(int *)(a1 + 20);
        v27[0] = v12 / v26[0] + (double)*(int *)(a1 + 16);
        v27[1] = v12 / v26[1] + v13;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 96));
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 472));
        v14 = lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_(&v25, &v22);
        inited = CDCompAbstractThumbnail::_InitializeVariable<_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_>(
                   a1 - 16,
                   (__int64)v27,
                   v15,
                   (_QWORD *)(a1 + 472),
                   (_QWORD *)(a1 + 96),
                   v14);
        if ( inited >= 0 )
        {
          v25 = 0LL;
          v16 = *(_QWORD *)(a1 + 440);
          v28 = v21;
          v29 = v22;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v16 + 120LL))(
                     v16,
                     &v28,
                     2LL,
                     &v25);
          if ( inited >= 0 )
            inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v8 + 56LL))(v8, v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
      }
    }
    v3 = a2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( inited < 0 )
    goto LABEL_30;
  v17 = *(_QWORD *)(a1 + 440);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
  inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, a1 + 72);
  if ( inited < 0 )
    goto LABEL_30;
  inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 16));
  if ( inited < 0 )
    goto LABEL_30;
  v25 = 0LL;
  v18 = *(_QWORD *)(a1 + 440);
  v28 = v21;
  v29 = *(_QWORD *)(a1 + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v18 + 120LL))(
             v18,
             &v28,
             2LL,
             &v25);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v9 + 56LL))(v9, v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( inited < 0
    || (inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                   *(_QWORD *)(a1 - 8),
                   *v5,
                   0LL,
                   *(_QWORD *)(a1 + 112)),
        inited < 0) )
  {
LABEL_30:
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 16));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 472));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 96));
    *(_DWORD *)(a1 + 32) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_34:
  if ( inited >= 0 )
    goto LABEL_35;
  return (unsigned int)inited;
}
