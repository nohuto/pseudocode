/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18006A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18006A6D8 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18006A778 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801C2114 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C242C (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C2BA8 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801C3410 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  float v23; // xmm6_4
  int v24; // ecx
  float v25; // xmm1_4
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64, _QWORD); // rdi
  __int64 v33; // rdx
  double v34; // [rsp+48h] [rbp-49h] BYREF
  __m64 v35; // [rsp+50h] [rbp-41h] BYREF
  __m128d v36; // [rsp+58h] [rbp-39h] BYREF
  __int128 v37; // [rsp+68h] [rbp-29h] BYREF
  __int64 v38; // [rsp+78h] [rbp-19h] BYREF
  __int64 v39; // [rsp+80h] [rbp-11h] BYREF
  __int64 v40; // [rsp+88h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 *v42; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v43; // [rsp+100h] [rbp+6Fh] BYREF
  __int64 v44; // [rsp+110h] [rbp+7Fh]

  v44 = a4;
  v7 = (__int64 *)(a1 - 24);
  v38 = a1 - 24;
  if ( a1 != 24 )
    (*(void (__fastcall **)(__int64))(*v7 + 8))(a1 - 24);
  v42 = &v39;
  v8 = v7[57];
  v43 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v9 = v8;
  v39 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2, v8);
    v9 = v39;
  }
  v10 = 0LL;
  v40 = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 24LL))(v9, &GUID_NULL);
    v10 = v40;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v11 = a2[2] - *a2;
  v36.m128d_f64[0] = (float)((float)((float)v11 * 0.5) + (float)*a2);
  v12 = a2[3] - a2[1];
  v36.m128d_f64[1] = (float)((float)((float)v12 * 0.5) + (float)a2[1]);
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
        v36.m128d_f64[0] = v36.m128d_f64[0] + (double)((MulDiv(v24, v12, *(_DWORD *)(a1 + 28)) - v11) / 2);
        v13 = 0;
      }
    }
    else
    {
      v36.m128d_f64[1] = v36.m128d_f64[1] + (double)((MulDiv(*(_DWORD *)(a1 + 28), v11, v24) - v12) / 2);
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
      v16 = v15;
    else
      v15 = v16;
  }
  if ( a3 )
    CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)v7);
  v17 = (_QWORD *)(a1 + 488);
  v18 = *(_QWORD *)(a1 + 488);
  if ( !v18 || !*(_QWORD *)(a1 + 88) || !*(_QWORD *)(a1 + 472) || !*(_QWORD *)(a1 + 96) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 488));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 15);
    *(__m128d *)(a1 + 520) = v36;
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
      (void *)v21,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_27;
  }
  if ( a3 != 5 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, __m64 *, __int64))(*(_QWORD *)v7[14] + 32LL))(v7[14], &v35, 2LL);
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = 315LL;
      goto LABEL_26;
    }
    v36 = _mm_sub_pd(v36, _mm_cvtps_pd(v35));
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    v27 = CDCompAbstractThumbnail::_CreateStoryboard(v7, &v42, a3, v44);
    v20 = v27;
    if ( v27 >= 0 )
    {
      v27 = CDCompAbstractThumbnail::_AddTransition(v7, a3, 0LL, v42, *v17, &v36, 2);
      v20 = v27;
      if ( v27 >= 0 )
      {
        v27 = CDCompAbstractThumbnail::_SetScale(v7, v29, v30, v42, a3);
        v20 = v27;
        if ( v27 >= 0 )
        {
          v31 = (__int64)v42;
          v32 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*v42 + 96);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
          v27 = v32(v31, v33, 0LL);
          v20 = v27;
          if ( v27 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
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
      (void *)v28,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    goto LABEL_27;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v18 + 72LL))(v18, &v37, 2LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 296LL;
    goto LABEL_26;
  }
  v34 = v36.m128d_f64[0] - *(double *)&v37;
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, double *, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(
          *(_QWORD *)(a1 + 88),
          *v17,
          &v34,
          2LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    v21 = 300LL;
    goto LABEL_26;
  }
  v43 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
    *(_QWORD *)(a1 + 96),
    *(_QWORD *)(a1 + 472),
    &v43,
    2LL);
  v26 = *(_QWORD *)(a1 + 104);
  if ( v26 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v26 + 24LL))(
      v26,
      *(_QWORD *)(a1 + 480),
      &v43,
      2LL);
LABEL_24:
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)v7);
  v20 = 0;
LABEL_27:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v38);
  return v20;
}
