/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008DDA4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801BACFC (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801BAD3C (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x180247A7C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802486B0 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  CDCompAbstractThumbnail *v3; // rdi
  int inited; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rdx
  CSwitchThumbnailFactory *v16[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 *v18; // [rsp+80h] [rbp+8h] BYREF

  v3 = (CDCompAbstractThumbnail *)(a1 - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v16,
    (struct CDCompAbstractThumbnail *)(a1 - 16));
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v3);
  if ( inited >= 0 )
  {
    inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v3);
    if ( inited < 0 )
    {
      v8 = 644LL;
      goto LABEL_5;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v10 = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v3, &v18, a2, a3);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v12 = v18;
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v3, a2, 1LL, v18, *(_QWORD *)(a1 + 464));
      CDCompAbstractThumbnail::_AddTransitionWithPVLValues(v3, a2, 2LL, v12, *(_QWORD *)(a1 + 488));
      v13 = *v12;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 56LL))(*(_QWORD *)(a1 + 424));
      v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v13 + 96))(v12, v14, 0LL);
      v9 = v10;
      if ( v10 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        goto LABEL_12;
      }
      v11 = 655LL;
    }
    else
    {
      v11 = 652LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_11;
  }
  v8 = 643LL;
LABEL_5:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)inited);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 488));
  CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v3);
  v9 = -2147024882;
LABEL_12:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v16);
  return v9;
}
