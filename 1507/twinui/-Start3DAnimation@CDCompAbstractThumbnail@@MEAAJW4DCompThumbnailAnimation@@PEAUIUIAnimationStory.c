/*
 * XREFs of ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180248788 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@UtagPOINT@@I@Z @ 0x180248B48 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@UtagPOINT@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Start3DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  int OneShotAnimatedRotationTransform; // ebx
  __int64 v8; // rdi
  CDCompAbstractThumbnail *v9; // rcx
  double v10; // xmm0_8
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  struct _D3DMATRIX *ProjectionMatrix; // rdi
  __int64 v14; // rdi
  struct tagPOINT v16; // [rsp+20h] [rbp-59h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-51h] BYREF
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-41h] BYREF
  CSwitchThumbnailFactory *v20[3]; // [rsp+48h] [rbp-31h] BYREF
  _D3DMATRIX v21; // [rsp+60h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v20,
    (struct CDCompAbstractThumbnail *)(a1 - 16));
  LOBYTE(v6) = 1;
  OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 168LL))(a1, v6);
  if ( OneShotAnimatedRotationTransform >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    OneShotAnimatedRotationTransform = CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
                                         a1 - 16,
                                         a2,
                                         &v18,
                                         a3);
    if ( OneShotAnimatedRotationTransform >= 0 )
    {
      v17 = 0LL;
      v8 = *(_QWORD *)(a1 + 440);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v8 + 152LL))(
                                           v8,
                                           &v17);
      if ( OneShotAnimatedRotationTransform >= 0 )
      {
        v16.x = *(_DWORD *)(a1 + 16) / 2;
        v16.y = *(_DWORD *)(a1 + 20) / 2;
        v10 = a2 == 15 ? DOUBLE_1_5 : DOUBLE_1_100000023841858;
        v11 = v17;
        v12 = *v17;
        ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                             v9,
                             &v21,
                             v16,
                             (int)(float)((float)v10 * (float)*(int *)(a1 + 16)));
        OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(_QWORD *, struct _D3DMATRIX *))(v12 + 24))(
                                             v11,
                                             ProjectionMatrix);
        if ( OneShotAnimatedRotationTransform >= 0 )
        {
          v16 = 0LL;
          v14 = *(_QWORD *)(a1 + 440);
          v19[0] = v18;
          v19[1] = v17;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, struct tagPOINT *))(*(_QWORD *)v14 + 160LL))(
                                               v14,
                                               v19,
                                               2LL,
                                               &v16);
          if ( OneShotAnimatedRotationTransform >= 0 )
            OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(_QWORD, struct tagPOINT))(**(_QWORD **)(a1 + 160)
                                                                                                  + 40LL))(
                                                 *(_QWORD *)(a1 + 160),
                                                 v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v20);
  return (unsigned int)OneShotAnimatedRotationTransform;
}
