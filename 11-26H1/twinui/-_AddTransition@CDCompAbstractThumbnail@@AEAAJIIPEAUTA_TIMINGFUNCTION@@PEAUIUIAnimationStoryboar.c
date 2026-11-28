/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008D160
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801C2114 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801C21D0 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C2E64 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x18008CFD0 (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCE38 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct TA_TIMINGFUNCTION *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct IUIAnimationVariable2 *a6,
        double *const a7,
        unsigned int a8,
        bool a9)
{
  double v13; // xmm8_8
  char v14; // al
  __int64 v15; // rdx
  int v16; // ebx
  unsigned __int64 v17; // r8
  bool v18; // di
  unsigned __int64 v19; // xmm6_8
  unsigned int v20; // edx
  double *v21; // rax
  double *v22; // rcx
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *); // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  HRESULT (__stdcall *GetTag)(IUIAnimationStoryboard2 *, IUnknown **, UINT32 *); // rbx
  bool v29; // [rsp+58h] [rbp-71h]
  __int64 v30; // [rsp+60h] [rbp-69h] BYREF
  __int64 v31; // [rsp+68h] [rbp-61h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v32; // [rsp+70h] [rbp-59h] BYREF
  CDCompAbstractThumbnail *v33; // [rsp+78h] [rbp-51h]
  _BYTE v34[32]; // [rsp+80h] [rbp-49h] BYREF

  LODWORD(v30) = a3;
  LODWORD(v31) = a2;
  v33 = this;
  v13 = DOUBLE_1_0;
  v29 = 0;
  v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 144LL))(*((_QWORD *)this + 57));
  v15 = **((_QWORD **)this + 57);
  if ( v14 )
  {
    if ( (*(unsigned __int8 (**)(void))(v15 + 152))() )
      v13 = DOUBLE_10_0;
  }
  else
  {
    v29 = (*(unsigned int (**)(void))(v15 + 168))() != 0;
    LODWORD(v30) = v29 ? a3 : 0;
    LODWORD(v31) = v29 ? a2 : 0;
  }
  v16 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v34,
          a8);
  v18 = a9;
  if ( v16 >= 0 )
  {
    v19 = _mm_load_si128((const __m128i *)&_xmm).m128i_u64[0];
    if ( !a9 )
    {
      v20 = 0;
      if ( a8 )
      {
        v21 = (double *)v34;
        v17 = (unsigned __int64)v34;
        while ( !v18 )
        {
          v18 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v21 + (char *)a7 - v34) - *v21) & v19) > 0.0001;
          ++v20;
          ++v21;
          if ( v20 >= a8 )
          {
            if ( v18 )
              break;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        v16 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD, __int64))a6->lpVtbl->GetFinalVectorValue)(
                a6,
                v34,
                a8,
                1LL);
        if ( v16 < 0 )
          return (unsigned int)v16;
        v17 = 0LL;
        if ( !a8 )
          return (unsigned int)v16;
        v22 = (double *)v34;
        while ( !v18 )
        {
          v18 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v22 + (char *)a7 - v34) - *v22) & v19) > 0.0001;
          v17 = (unsigned int)(v17 + 1);
          ++v22;
          if ( (unsigned int)v17 >= a8 )
          {
            if ( !v18 )
              return (unsigned int)v16;
            break;
          }
        }
      }
    }
    v32 = 0LL;
    v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, unsigned __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            v17,
            &v32);
    if ( v16 >= 0 )
    {
      if ( (_DWORD)v30 && a4 && *(_DWORD *)a4 == 1 )
      {
        if ( v29 )
        {
          v16 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  v33,
                  (unsigned int)(int)((double)(int)v30 * v13 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v32);
        }
        else
        {
          v30 = 0LL;
          v23 = *((_QWORD *)v33 + 61);
          v24 = *(__int64 (__fastcall **)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v23 + 168LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          v16 = v24(
                  v23,
                  v25,
                  a7,
                  a8,
                  *((float *)a4 + 1),
                  *((float *)a4 + 2),
                  *((float *)a4 + 3),
                  *((float *)a4 + 4),
                  &v30);
          if ( v16 >= 0 )
            v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v30,
                    v32);
          v26 = v30;
          if ( v30 )
          {
            v30 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
        if ( v16 >= 0 )
        {
          v30 = 0LL;
          GetTag = a5->lpVtbl->GetTag;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
          v16 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))GetTag)(a5, &v30, 0LL);
          if ( v16 >= 0 )
          {
            v31 = 0LL;
            v16 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v30, &v31);
            if ( v16 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v30);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               v33,
                               0LL,
                               a7,
                               a8,
                               a6,
                               a5,
                               v32);
      }
    }
  }
  return (unsigned int)v16;
}
