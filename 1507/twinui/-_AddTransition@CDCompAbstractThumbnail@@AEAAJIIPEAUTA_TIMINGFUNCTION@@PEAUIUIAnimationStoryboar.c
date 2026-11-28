/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008E0C0
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801BAC18 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x180247A7C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180248788 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A1E7C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC264 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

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
  __int64 *v9; // rdi
  __int64 v11; // rax
  unsigned __int8 (__fastcall *v12)(__int64 *); // rbx
  _BYTE *v13; // rbx
  bool (__fastcall *v14)(CSwitchThumbnailDeviceManager *__hidden); // rdi
  __int64 result; // rax
  __int64 v16; // r8
  bool v17; // di
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdi
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rdi
  _QWORD *v24; // rdi
  int v25; // esi
  volatile int *v26; // rdx
  volatile int *v27; // rdx
  CEdgeUiInput *v28; // [rsp+50h] [rbp-B0h] BYREF
  float *v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v32[4]; // [rsp+70h] [rbp-90h] BYREF

  v9 = (__int64 *)*((_QWORD *)this + 55);
  v11 = *v9;
  v29 = (float *)a4;
  LODWORD(v28) = a3;
  v12 = *(unsigned __int8 (__fastcall **)(__int64 *))(v11 + 120);
  LODWORD(v30) = a2;
  if ( v12(v9) )
  {
    v13 = (_BYTE *)*((_QWORD *)this + 55);
    v14 = *(bool (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden))(*(_QWORD *)v13 + 128LL);
    if ( v14 == CSwitchThumbnailDeviceManager::ShouldSlowAnimations )
    {
      if ( v13[145] && GetKeyState(16) >= 0 )
        GetKeyState(145);
    }
    else
    {
      ((__int64 (__fastcall *)(_QWORD))v14)(*((_QWORD *)this + 55));
    }
  }
  else
  {
    LODWORD(v30) = 0;
    LODWORD(v28) = 0;
  }
  result = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _QWORD *, _QWORD))a6->lpVtbl->GetVectorValue)(
             a6,
             v32,
             a8);
  v17 = a9;
  if ( (int)result >= 0 )
  {
    if ( a9 )
      goto LABEL_26;
    v18 = 0LL;
    if ( a8 >= 2 )
    {
      while ( !v17 && COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v18] - *(double *)&v32[v18]) & _xmm) <= 0.0001 )
      {
        v17 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v18 + 1] - *(double *)&v32[v18 + 1]) & _xmm) > 0.0001;
        v18 = (unsigned int)(v18 + 2);
        if ( (unsigned int)v18 >= a8 - 1 )
          goto LABEL_10;
      }
      goto LABEL_26;
    }
LABEL_10:
    if ( (unsigned int)v18 >= a8 )
    {
      if ( v17 )
        goto LABEL_26;
    }
    else if ( v17 || COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v18] - *(double *)&v32[v18]) & _xmm) > 0.0001 )
    {
      goto LABEL_26;
    }
    result = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _QWORD *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
               a6,
               v32,
               a8);
    if ( (int)result < 0 )
      return result;
    v19 = 0LL;
    if ( a8 >= 2 )
    {
      while ( !v17 && COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v19] - *(double *)&v32[v19]) & _xmm) <= 0.0001 )
      {
        v17 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v19 + 1] - *(double *)&v32[v19 + 1]) & _xmm) > 0.0001;
        v19 = (unsigned int)(v19 + 2);
        if ( (unsigned int)v19 >= a8 - 1 )
          goto LABEL_18;
      }
      goto LABEL_26;
    }
LABEL_18:
    if ( (unsigned int)v19 < a8 )
    {
      if ( !v17 && COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v19] - *(double *)&v32[v19]) & _xmm) <= 0.0001 )
        return (unsigned int)result;
    }
    else if ( !v17 )
    {
      return (unsigned int)result;
    }
LABEL_26:
    result = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, __int64, __int64 *))a5->lpVtbl->AddKeyframeAtOffset)(
               a5,
               -1LL,
               v16,
               &v31);
    if ( (int)result >= 0 )
    {
      if ( (_DWORD)v28 && v29 && *(_DWORD *)v29 == 1 )
      {
        v24 = (_QWORD *)*((_QWORD *)this + 59);
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v25 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*v24 + 168LL))(
                v24,
                *v24,
                a7,
                a8,
                v29[1],
                v29[2],
                v29[3],
                v29[4],
                &v30);
        if ( v25 >= 0 )
        {
          v25 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, __int64))a5->lpVtbl->AddTransitionAtKeyframe)(
                  a5,
                  a6,
                  v30,
                  v31);
          if ( v25 >= 0 )
          {
            v28 = 0LL;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28, v26);
            v25 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, CEdgeUiInput **, _QWORD))a5->lpVtbl->GetTag)(
                    a5,
                    &v28,
                    0LL);
            if ( v25 >= 0 )
            {
              v29 = 0LL;
              v25 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v28, &v29);
              if ( v25 >= 0 )
                (*(void (__fastcall **)(float *))(*(_QWORD *)v29 + 48LL))(v29);
              Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v29);
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v28, v27);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        return (unsigned int)v25;
      }
      else
      {
        v20 = *((_QWORD *)this + 59);
        v28 = 0LL;
        v21 = (*(__int64 (__fastcall **)(__int64, double *const, _QWORD, CEdgeUiInput **))(*(_QWORD *)v20 + 32LL))(
                v20,
                a7,
                a8,
                &v28);
        if ( v21 >= 0 )
        {
          v21 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, CEdgeUiInput *, __int64))a5->lpVtbl->AddTransitionAtKeyframe)(
                  a5,
                  a6,
                  v28,
                  v31);
          if ( v21 >= 0 )
          {
            v23 = *((_QWORD *)this + 59);
            v29 = 0LL;
            v21 = (*(__int64 (__fastcall **)(__int64, __int64, float **))(*(_QWORD *)v23 + 40LL))(v23, v22, &v29);
            if ( v21 >= 0 )
              v21 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, float *, __int64))a5->lpVtbl->AddTransitionAtKeyframe)(
                      a5,
                      a6,
                      v29,
                      v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        return (unsigned int)v21;
      }
    }
  }
  return result;
}
