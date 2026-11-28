/*
 * XREFs of ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247140
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801BAC18 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248300 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetTilt(__int64 a1, double a2, unsigned int a3, __int64 a4)
{
  CDCompAbstractThumbnail *v4; // rdi
  int v8; // esi
  struct IUIAnimationVariable2 *v9; // rax
  struct IUIAnimationStoryboard2 *v10; // rbx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // r14
  __int64 v12; // rdx
  struct IUIAnimationStoryboard2 *v14; // [rsp+40h] [rbp-88h] BYREF
  CSwitchThumbnailFactory *v15[3]; // [rsp+48h] [rbp-80h] BYREF
  __int128 v16; // [rsp+60h] [rbp-68h] BYREF
  __int64 v17; // [rsp+70h] [rbp-58h]
  double v18; // [rsp+78h] [rbp-50h]

  v4 = (CDCompAbstractThumbnail *)(a1 - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v15,
    (struct CDCompAbstractThumbnail *)(a1 - 16));
  v8 = CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(v4);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v8 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v4, &v14, a3, a4);
    if ( v8 >= 0 )
    {
      v9 = *(struct IUIAnimationVariable2 **)(a1 + 504);
      v10 = v14;
      v16 = _xmm;
      v17 = 0LL;
      v18 = a2;
      v8 = CDCompAbstractThumbnail::_AddTransition(v4, a3, 0x104u, v14, v9, (double *)&v16, 4u);
      if ( v8 >= 0 )
      {
        lpVtbl = v10->lpVtbl;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 56LL))(*(_QWORD *)(a1 + 424));
        v8 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
               v10,
               v12,
               0LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 96LL))(*(_QWORD *)(a1 - 8), 0LL);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v15);
  return (unsigned int)v8;
}
