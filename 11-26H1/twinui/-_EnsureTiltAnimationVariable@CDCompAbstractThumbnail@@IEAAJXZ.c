/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C292C
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C1A80 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801C234C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C33A4 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v2; // ebx
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  __int64 *v6; // r15
  __m128i si128; // xmm6
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, char *); // rbx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __m128i *, __int64, __int64 *); // rbx
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  v3 = (__int64 *)((char *)this + 536);
  if ( !*((_QWORD *)this + 67) )
  {
    v14 = 0LL;
    v4 = *((_QWORD *)this + 59);
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL);
    v6 = (__int64 *)((char *)this + 88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v2 = v5(v4, v6);
    if ( v2 >= 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v13 = si128;
      v2 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
             (__int64)this,
             (__m64 *)&v13,
             *v6,
             &v14);
      if ( v2 >= 0 )
      {
        v8 = *((_QWORD *)this + 59);
        v9 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 152LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
        v2 = v9(v8, (char *)this + 96);
        if ( v2 >= 0 )
        {
          v2 = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
          if ( v2 >= 0 )
          {
            v13.m128i_i64[0] = *v6;
            v13.m128i_i64[1] = *((_QWORD *)this + 12);
            v15 = 0LL;
            v10 = *((_QWORD *)this + 59);
            v11 = *(__int64 (__fastcall **)(__int64, __m128i *, __int64, __int64 *))(*(_QWORD *)v10 + 160LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            v2 = v11(v10, &v13, 2LL, &v15);
            if ( v2 >= 0 )
              v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 40LL))(
                     *((_QWORD *)this + 24),
                     v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            if ( v2 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
              *v3 = v14;
              v2 = 0;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return (unsigned int)v2;
}
