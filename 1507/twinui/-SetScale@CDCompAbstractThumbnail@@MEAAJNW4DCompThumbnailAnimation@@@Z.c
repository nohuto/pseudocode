/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180247040
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801BAAD4 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetScale(__int64 a1, double a2, int a3)
{
  __int64 v3; // rsi
  int v6; // edi
  __int64 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned int v11; // [rsp+20h] [rbp-58h]
  CSwitchThumbnailFactory *v12[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1 - 16;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v12,
    (struct CDCompAbstractThumbnail *)(a1 - 16));
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v6 = CDCompAbstractThumbnail::_CreateStoryboard(v3, &v13, a3, 0LL);
  if ( v6 >= 0 )
  {
    v11 = a3;
    v7 = v13;
    v6 = CDCompAbstractThumbnail::_SetScale(v3, a2, a2, (__int64)v13, v11);
    if ( v6 >= 0 )
    {
      v8 = *v7;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 56LL))(*(_QWORD *)(a1 + 424));
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v8 + 96))(v7, v9, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v12);
  return (unsigned int)v6;
}
