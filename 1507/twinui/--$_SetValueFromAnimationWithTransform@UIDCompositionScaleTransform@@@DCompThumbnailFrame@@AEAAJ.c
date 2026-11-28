/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1802492C0
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x180249470 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x180249230 (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 */

__int64 DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, struct IDCompositionAnimation *),
        __int64 a4,
        int a5,
        ...)
{
  __int64 v5; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  struct IDCompositionAnimation *v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IDCompositionAnimation *v24; // [rsp+70h] [rbp+30h] BYREF
  __int64 v25; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v25 = va_arg(va1, _QWORD);
  v5 = *(_QWORD *)(a1 + 48);
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v10 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionAnimation **))(*(_QWORD *)v5 + 184LL))(v5, &v24);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 231LL;
LABEL_13:
    v17 = (unsigned int)v10;
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 48) + 184LL))(
          *(_QWORD *)(a1 + 48),
          &v21 + 1 - a5);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 232LL;
    goto LABEL_13;
  }
  v20 = v24;
  v13 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
          &v19,
          &v20,
          (float *)va,
          (float *)va1);
  v14 = a5;
  v15 = *v13;
  *v13 = 0LL;
  v16 = v19;
  *(&v21 + v14) = v15;
  if ( v16 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !*(&v21 + v14) )
  {
    v11 = -2147024882;
    v12 = 235LL;
    v17 = 2147942414LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)v17);
    goto LABEL_15;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)a4 + 56LL))(a4, &v21, 2LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 237LL;
    goto LABEL_13;
  }
  v10 = a3(a2, v24);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 239LL;
    goto LABEL_13;
  }
LABEL_15:
  SafeRelease<ISharedBitmap>(&v21);
  SafeRelease<ISharedBitmap>(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v11;
}
