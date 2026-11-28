/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248300
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247140 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180247D3C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@UtagPOINT@@I@Z @ 0x180248B48 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@UtagPOINT@@I@Z.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180249044 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetTiltTransformCenter@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802490F4 (-_SetTiltTransformCenter@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v1; // ebx
  __int64 *v2; // r15
  __int64 v4; // rdi
  __int64 *v5; // r12
  __int64 v6; // rdi
  __int64 **v7; // r13
  __m128i v8; // xmm0
  __int64 *v9; // rsi
  __int64 v10; // rdi
  struct _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  struct tagPOINT v15; // [rsp+28h] [rbp-39h] BYREF
  __int64 v16; // [rsp+30h] [rbp-31h] BYREF
  __int128 v17; // [rsp+38h] [rbp-29h] BYREF
  struct _D3DMATRIX v18; // [rsp+48h] [rbp-19h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 520);
  if ( !*((_QWORD *)this + 65) )
  {
    v4 = *((_QWORD *)this + 57);
    v5 = (__int64 *)((char *)this + 72);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, v5);
    if ( v1 >= 0 )
    {
      CDCompAbstractThumbnail::_SetTiltTransformCenter(this);
      v17 = _xmm;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
      v1 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(this, (__int64)&v17, *v5, &v16);
      if ( v1 >= 0 )
      {
        v6 = *((_QWORD *)this + 57);
        v7 = (__int64 **)((char *)this + 80);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
        v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 152LL))(v6, (char *)this + 80);
        if ( v1 >= 0 )
        {
          CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
          v8 = _mm_cvtsi32_si128(*((_DWORD *)this + 8));
          v9 = *v7;
          v10 = **v7;
          v15.x = *((_DWORD *)this + 8) / 2;
          v15.y = *((_DWORD *)this + 9) / 2;
          ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                               (CDCompAbstractThumbnail *)2,
                               &v18,
                               v15,
                               (int)(_mm_cvtepi32_pd(v8).m128d_f64[0] * 1.100000023841858));
          v1 = (*(__int64 (__fastcall **)(__int64 *, struct _D3DMATRIX *))(v10 + 24))(v9, ProjectionMatrix);
          if ( v1 >= 0 )
          {
            v12 = *v5;
            v15 = 0LL;
            v13 = *((_QWORD *)this + 57);
            *(_QWORD *)&v17 = v12;
            *((_QWORD *)&v17 + 1) = *v7;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            v1 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, struct tagPOINT *))(*(_QWORD *)v13 + 160LL))(
                   v13,
                   &v17,
                   2LL,
                   &v15);
            if ( v1 >= 0 )
              v1 = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT))(**((_QWORD **)this + 22) + 40LL))(
                     *((_QWORD *)this + 22),
                     v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            if ( v1 >= 0 )
            {
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v2);
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
              v1 = 0;
              *v2 = v16;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
  }
  return (unsigned int)v1;
}
