/*
 * XREFs of ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18008DF7C
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ??$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@Z @ 0x18008DB00 (--$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_ @ 0x1800A1D7C (_lambda_b3d29fd6bd7942609255cf198eddb67b_--_lambda_b3d29fd6bd7942609255cf198eddb67b_.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x180248DF8 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeClip(CDCompAbstractThumbnail *this)
{
  __int64 v1; // rdi
  _QWORD *v2; // r14
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v11[2]; // [rsp+40h] [rbp-48h] BYREF

  v1 = *((_QWORD *)this + 57);
  v2 = (_QWORD *)((char *)this + 168);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 168);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 176LL))(v1, v2);
  if ( v4 < 0 )
    goto LABEL_7;
  v5 = *v2;
  v9 = v5;
  memset(v11, 0, sizeof(v11));
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 120);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 512);
  v6 = lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_(v10, &v9);
  v4 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_577d3f7a8d1abda85a7d781b2f3c5151_>(
         (__int64)this,
         (__int64)v11,
         v7,
         (_QWORD *)this + 64,
         (_QWORD *)this + 15,
         v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v4 < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 104LL))(*((_QWORD *)this + 17), *v2),
        v4 < 0) )
  {
LABEL_7:
    CDCompAbstractThumbnail::_RemoveClip(this);
  }
  return (unsigned int)v4;
}
