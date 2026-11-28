/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C2E64
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C1E40 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008D160 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x1801BEE30 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801C234C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C242C (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4)
{
  int Storyboard; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  CDCompAbstractThumbnail *v11; // rcx
  __int64 v12; // rdi
  CDCompAbstractThumbnail *v13; // rcx
  float v14; // xmm6_4
  float v15; // xmm7_4
  float v16; // xmm8_4
  float v17; // xmm9_4
  struct IUIAnimationStoryboard2 *v18; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v20; // rdx
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  struct IUIAnimationVariable2 *v23; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  struct IUIAnimationStoryboard2 *v25; // [rsp+70h] [rbp-98h] BYREF
  __m128 v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  struct TA_TIMINGFUNCTION *v28; // [rsp+90h] [rbp-78h] BYREF
  __m128 v29; // [rsp+98h] [rbp-70h] BYREF
  double v30; // [rsp+A8h] [rbp-60h]
  double v31; // [rsp+B0h] [rbp-58h]

  *a3 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(a1, (__int64 *)&v25, a2, a4);
  if ( Storyboard >= 0 )
  {
    v22 = 0LL;
    v9 = *(_QWORD *)(a1 + 472);
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Storyboard = v10(v9, &v22);
    if ( Storyboard >= 0 )
    {
      v27 = 0LL;
      v28 = 0LL;
      Storyboard = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(**(_QWORD **)(a1 + 456) + 72LL))(
                     *(_QWORD *)(a1 + 456),
                     a2,
                     260LL,
                     &v27,
                     &v28);
      if ( Storyboard >= 0 )
      {
        v12 = v27;
        v23 = *(struct IUIAnimationVariable2 **)(v27 + 32);
        LODWORD(v24) = *(_DWORD *)(v27 + 40);
        v26 = 0LL;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v11,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v23,
          &v26);
        v23 = *(struct IUIAnimationVariable2 **)(v12 + 20);
        LODWORD(v24) = *(_DWORD *)(v12 + 28);
        v29 = 0LL;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v13,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v23,
          &v29);
        if ( v26.m128_f32[3] == 0.0 )
        {
          v14 = v29.m128_f32[0];
          v26.m128_u64[0] = v29.m128_u64[0];
          v15 = v29.m128_f32[1];
          v16 = v29.m128_f32[2];
          v26.m128_u64[1] = v29.m128_u32[2];
          v17 = v29.m128_f32[3];
        }
        else
        {
          v17 = v29.m128_f32[3];
          if ( v29.m128_f32[3] == 0.0 )
          {
            v14 = v26.m128_f32[0];
            v15 = v26.m128_f32[1];
            v16 = v26.m128_f32[2];
            v17 = 0.0;
          }
          else
          {
            v16 = v29.m128_f32[2];
            v15 = v29.m128_f32[1];
            v14 = v29.m128_f32[0];
          }
        }
        Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 96LL))(v22);
        if ( Storyboard >= 0 )
        {
          Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 112LL))(v22);
          if ( Storyboard >= 0 )
            Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 128LL))(v22);
        }
        v23 = 0LL;
        if ( Storyboard >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v29 = v26;
          Storyboard = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                         a1,
                         (__m64 *)&v29,
                         v22,
                         &v23);
          if ( Storyboard >= 0 )
          {
            *(double *)v29.m128_u64 = v14;
            *(double *)&v29.m128_u64[1] = v15;
            v30 = v16;
            v31 = v17;
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           (CDCompAbstractThumbnail *)a1,
                           *(_DWORD *)(v27 + 8),
                           *(_DWORD *)(v27 + 12),
                           v28,
                           v25,
                           v23,
                           (double *const)v29.m128_u64,
                           4u,
                           0);
            if ( Storyboard >= 0 )
            {
              v18 = v25;
              Schedule = v25->lpVtbl->Schedule;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 64LL))(*(_QWORD *)(a1 + 456));
              Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(
                             v18,
                             v20,
                             0LL);
              if ( Storyboard >= 0 )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
                *a3 = v22;
                Storyboard = 0;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return (unsigned int)Storyboard;
}
