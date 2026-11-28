/*
 * XREFs of ??$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4F3C
 * Callers:
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x1803A5648 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@YAJV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A4CB0 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbna.c)
 *     _lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_ @ 0x1803A4FF4 (_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_--_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_.c)
 */

__int64 __fastcall ElementDragData::MoveDragVisualCallback<_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v7; // rax
  char v8; // dl
  int Animation; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v14[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = (__int64 *)lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_(v14, a4);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(
                v7,
                v8,
                &v13);
  v10 = Animation;
  if ( Animation < 0 )
  {
    v11 = 291LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      (const char *)(unsigned int)Animation);
    goto LABEL_6;
  }
  Animation = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
                *(_QWORD *)(a1 + 48),
                a2,
                3LL,
                v13);
  v10 = Animation;
  if ( Animation < 0 )
  {
    v11 = 292LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v10;
}
