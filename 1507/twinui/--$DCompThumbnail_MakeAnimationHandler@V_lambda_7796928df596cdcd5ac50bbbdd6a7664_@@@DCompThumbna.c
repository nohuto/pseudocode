/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@YAJV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A4CB0
 * Callers:
 *     ??$HideDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJW4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4DB4 (--$HideDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJW4D.c)
 *     ??$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@AEBV_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@Z @ 0x1803A4F3C (--$MoveDragVisualCallback@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@ElementDragData@@AEAAJAEB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@@DCompThumbnailHelpers@@YAJV_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796928df596cdcd5ac50bbbdd6a7664_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A4D04 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_c7b7c170d4cf92494d22a5babe338d1b_@@V_lambda_7796.c)
 *     _lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_ @ 0x1803A4FF4 (_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_--_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(
        __int64 *a1,
        char a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = a3;
  v5 = lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_(v9, a1);
  LOBYTE(v6) = a2;
  LODWORD(v4) = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_c7b7c170d4cf92494d22a5babe338d1b_,_lambda_7796928df596cdcd5ac50bbbdd6a7664_>(
                  v6,
                  v5,
                  v7,
                  v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
