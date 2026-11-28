/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801BAC18
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800901E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801BAAD4 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247140 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008E0C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *a1,
        unsigned int a2,
        unsigned int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5,
        double *a6,
        unsigned int a7)
{
  __int64 v7; // rdi
  int v10; // r14d
  int v11; // r15d
  struct TA_TIMINGFUNCTION *v13; // [rsp+50h] [rbp-38h] BYREF
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF

  v7 = *((_QWORD *)a1 + 55);
  v14 = 0LL;
  v13 = 0LL;
  v10 = 0;
  v11 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(*(_QWORD *)v7 + 64LL))(
         v7,
         a2,
         a3,
         &v14,
         &v13) >= 0 )
  {
    v10 = *(_DWORD *)(v14 + 8);
    v11 = *(_DWORD *)(v14 + 12);
  }
  return CDCompAbstractThumbnail::_AddTransition(a1, v10, v11, v13, a4, a5, a6, a7, 0);
}
