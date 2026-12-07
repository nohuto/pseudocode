/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDCompAbstractThumbnail::SetRect(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // edi
  char v13; // r12
  int v14; // eax
  double v15; // xmm7_8
  double v16; // xmm6_8
  struct IUIAnimationVariable2 **v17; // rdi
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  float v23; // xmm6_4
  int v24; // ecx
  float v25; // xmm1_4
  __int64 v26; // rcx
  int Storyboard; // eax
  __int64 v28; // rdx
  struct IUIAnimationStoryboard2 *v29; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v31; // rdx
  double v32; // [rsp+48h] [rbp-49h] BYREF
  __m64 v33; // [rsp+50h] [rbp-41h] BYREF
  __m128d v34; // [rsp+58h] [rbp-39h] BYREF
  __int128 v35; // [rsp+68h] [rbp-29h] BYREF
  __int64 v36; // [rsp+78h] [rbp-19h] BYREF
  __int64 v37; // [rsp+80h] [rbp-11h] BYREF
  __int64 v38; // [rsp+88h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  struct IUIAnimationStoryboard2 *v40; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v41; // [rsp+100h] [rbp+6Fh] BYREF
  __int64 v42; // [rsp+110h] [rbp+7Fh]

  v42 = a4;
  v7 = (__int64 *)(a1 - 24);
  v36 = a1 - 24;
  if ( a1 != 24 )
  {
    (*(void (__fastcall **)(__int64))(*v7 + 8))(a1 - 24);
  }
  v40 = (struct IUIAnimationStoryboard2 *)&v37;
  v8 = v7[57];
  v41 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = v8;
  v37 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2, v8);
    v9 = v37;
  }
  v10 = 0LL;
  v38 = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 24LL))(v9, &GUID_NULL);
    v10 = v38;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v11 = a2[2] - *a2;
  v34.m128d_f64[0] = (float)((float)((float)v11 * 0.5) + (float)*a2);
  v12 = a2[3] - a2[1];
  v34.m128d_f64[1] = (float)((float)((float)v12 * 0.5) + (float)a2[1]);
  v13 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v7 + 48))(v7) )
  {
    v23 = (float)v11 / (float)v12;
    v24 = *(_DWORD *)(a1 + 24);
    v25 = (float)v24 / (float)*(int *)(a1 + 28);
    if ( (float)(v23 - v25) <= 0.1 )
    {
      if ( (float)(v25 - v23) > 0.1 )
      {
        v34.m128d_f64[0] = v34.m128d_f64[0] + (double)((MulDiv(v24, v12, *(_DWORD *)(a1 + 28)) - v11) / 2);
        v13 = 0;
      }
    }
    else
    {
      v34.m128d_f64[1] = v34.m128d_f64[1] + (double)((MulDiv(*(_DWORD *)(a1 + 28), v11, v24) - v12) / 2);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v14 = 2 * *(_DWORD *)(a1 + 32);
    v11 -= v14;
    v12 -= v14;
  }
  v15 = (double)v11 / (double)*(int *)(a1 + 24);
  v16 = (double)v12 / (double)*(int *)(a1 + 28);
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v7 + 48))(v7) )
  {
    if ( v13 )
    {
      v16 = v15;
    }
    else
    {
      v15 = v16;
    }
  }
  if ( a3 )
  {
    CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)v7);
  }
  v17 = (struct IUIAnimationVariable2 **)(a1 + 488);
  v18 = *(_QWORD *)(a1 + 488);
  if ( !v18 || !*(_QWORD *)(a1 + 88) || !*(_QWORD *)(a1 + 472) || !*(_QWORD *)(a1 + 96) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 488));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 15);
    *(__m128d *)(a1 + 520) = v34;
    *(double *)(a1 + 536) = v15;
    *(double *)(a1 + 544) = v16;
    v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = 279LL;
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 280LL;
        goto LABEL_26;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
      v20 = v19;
      if ( v19 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
        v20 = v19;
        if ( v19 < 0 )
        {
          v21 = 282LL;
          goto LABEL_26;
        }
        goto LABEL_24;
      }
      v21 = 281LL;
    }
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_27;
  }
  if ( a3 != 5 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, __m64 *, __int64))(*(_QWORD *)v7[14] + 32LL))(v7[14], &v33, 2LL);
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = 315LL;
      goto LABEL_26;
    }
    v34 = _mm_sub_pd(v34, _mm_cvtps_pd(v33));
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)&v40, a3, v42);
    v20 = Storyboard;
    if ( Storyboard >= 0 )
    {
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     (CDCompAbstractThumbnail *)v7,
                     a3,
                     0LL,
                     v40,
                     *v17,
                     v34.m128d_f64,
                     2u);
      v20 = Storyboard;
      if ( Storyboard >= 0 )
      {
        Storyboard = CDCompAbstractThumbnail::_SetScale((__int64)v7, v15, v16, v40, a3);
        v20 = Storyboard;
        if ( Storyboard >= 0 )
        {
          v29 = v40;
          Schedule = v40->lpVtbl->Schedule;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
          Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(
                         v29,
                         v31,
                         0LL);
          v20 = Storyboard;
          if ( Storyboard >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
            goto LABEL_24;
          }
          v28 = 322LL;
        }
        else
        {
          v28 = 321LL;
        }
      }
      else
      {
        v28 = 320LL;
      }
    }
    else
    {
      v28 = 319LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Storyboard);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    goto LABEL_27;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v18 + 72LL))(v18, &v35, 2LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 296LL;
    goto LABEL_26;
  }
  v32 = v34.m128d_f64[0] - *(double *)&v35;
  v19 = (*(__int64 (__fastcall **)(_QWORD, struct IUIAnimationVariable2 *, double *, __int64))(**(_QWORD **)(a1 + 88)
                                                                                             + 24LL))(
          *(_QWORD *)(a1 + 88),
          *v17,
          &v32,
          2LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 300LL;
    goto LABEL_26;
  }
  v41 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
    *(_QWORD *)(a1 + 96),
    *(_QWORD *)(a1 + 472),
    &v41,
    2LL);
  v26 = *(_QWORD *)(a1 + 104);
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v26 + 24LL))(
      v26,
      *(_QWORD *)(a1 + 480),
      &v41,
      2LL);
  }
LABEL_24:
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)v7);
  v20 = 0;
LABEL_27:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v36);
  return v20;
}
