/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180248788
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247620 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008E0C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x180244CA8 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180247D3C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        CDCompAbstractThumbnail *a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4)
{
  int v8; // edi
  __int64 v9; // rdi
  __int64 v10; // rdi
  CDCompAbstractThumbnail *v11; // rcx
  int *v12; // rsi
  int v13; // xmm1_4
  int v14; // xmm1_4
  CDCompAbstractThumbnail *v15; // rcx
  float v16; // xmm7_4
  float v17; // xmm8_4
  float v18; // xmm9_4
  float v19; // xmm10_4
  struct IUIAnimationStoryboard2 *v20; // rbx
  __int64 v21; // rsi
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // r14
  __int64 v23; // rdx
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  struct IUIAnimationVariable2 *v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  struct IUIAnimationStoryboard2 *v28; // [rsp+70h] [rbp-98h] BYREF
  __m128 v29; // [rsp+78h] [rbp-90h] BYREF
  int *v30; // [rsp+88h] [rbp-80h] BYREF
  struct TA_TIMINGFUNCTION *v31; // [rsp+90h] [rbp-78h] BYREF
  __m128 v32; // [rsp+98h] [rbp-70h] BYREF
  double v33; // [rsp+A8h] [rbp-60h]
  double v34; // [rsp+B0h] [rbp-58h]

  *a3 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v8 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)a1, &v28, a2, a4);
  if ( v8 >= 0 )
  {
    v25 = 0LL;
    v9 = *((_QWORD *)a1 + 57);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 144LL))(v9, &v25);
    if ( v8 >= 0 )
    {
      v10 = *((_QWORD *)a1 + 55);
      v30 = 0LL;
      v31 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int **, struct TA_TIMINGFUNCTION **))(*(_QWORD *)v10 + 64LL))(
             v10,
             a2,
             260LL,
             &v30,
             &v31);
      if ( v8 >= 0 )
      {
        v12 = v30;
        v13 = v30[9];
        LODWORD(v26) = v30[8];
        LODWORD(v27) = v30[10];
        HIDWORD(v26) = v13;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v11,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v26,
          &v29);
        v14 = v12[6];
        LODWORD(v26) = v12[5];
        LODWORD(v27) = v12[7];
        HIDWORD(v26) = v14;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v15,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v26,
          &v32);
        if ( v29.m128_f32[3] == 0.0 )
        {
          v16 = v32.m128_f32[0];
          v17 = v32.m128_f32[1];
          v18 = v32.m128_f32[2];
          v19 = v32.m128_f32[3];
          v29.m128_u64[0] = v32.m128_u64[0];
          v29.m128_u64[1] = v32.m128_u32[2];
        }
        else
        {
          v19 = v32.m128_f32[3];
          if ( v32.m128_f32[3] == 0.0 )
          {
            v16 = v29.m128_f32[0];
            v19 = 0.0;
            v17 = v29.m128_f32[1];
            v18 = v29.m128_f32[2];
          }
          else
          {
            v18 = v32.m128_f32[2];
            v17 = v32.m128_f32[1];
            v16 = v32.m128_f32[0];
          }
        }
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 96LL))(v25);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 112LL))(v25);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 128LL))(v25);
        }
        v26 = 0LL;
        if ( v8 >= 0 )
        {
          v32 = v29;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v26);
          v8 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(a1, (__int64)&v32, v25, &v26);
          if ( v8 >= 0 )
          {
            v20 = v28;
            *(double *)v32.m128_u64 = v16;
            *(double *)&v32.m128_u64[1] = v17;
            v33 = v18;
            v34 = v19;
            v8 = CDCompAbstractThumbnail::_AddTransition(
                   a1,
                   v30[2],
                   v30[3],
                   v31,
                   v28,
                   v26,
                   (double *const)v32.m128_u64,
                   4u,
                   0);
            if ( v8 >= 0 )
            {
              v21 = *((_QWORD *)a1 + 55);
              lpVtbl = v20->lpVtbl;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 56LL))(v21);
              v8 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
                     v20,
                     v23,
                     0LL);
              if ( v8 >= 0 )
              {
                Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
                v8 = 0;
                *a3 = v25;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v26);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return (unsigned int)v8;
}
