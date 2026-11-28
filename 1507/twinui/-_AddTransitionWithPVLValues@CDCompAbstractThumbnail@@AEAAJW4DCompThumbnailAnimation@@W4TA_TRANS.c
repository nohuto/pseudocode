/*
 * XREFs of ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x180247A7C
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180247480 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008E0C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        CDCompAbstractThumbnail *a1,
        unsigned int a2,
        unsigned int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5)
{
  int v8; // edx
  unsigned int v9; // ebx
  int v10; // r8d
  bool v11; // di
  int v12; // r13d
  unsigned int v13; // r14d
  int v14; // eax
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  struct TA_TIMINGFUNCTION *v17; // [rsp+58h] [rbp-28h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF
  __int128 v19; // [rsp+70h] [rbp-10h] BYREF
  int v20; // [rsp+B0h] [rbp+30h]

  v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)a1 + 55) + 64LL))(
         *((_QWORD **)a1 + 55),
         a2,
         a3,
         &v16,
         &v17);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v16 + 12);
    v11 = 1;
    v12 = *(_DWORD *)(v16 + 8);
    v20 = v10;
    v18 = 0LL;
    v19 = 0LL;
    v13 = a3 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v9 = 1;
        *(double *)&v18 = *(float *)(v16 + 24);
        *(double *)&v19 = *(float *)(v16 + 20);
      }
    }
    else
    {
      v9 = 2;
      *(double *)&v18 = *(float *)(v16 + 28);
      *((double *)&v18 + 1) = *(float *)(v16 + 32);
      *(double *)&v19 = *(float *)(v16 + 20);
      *((double *)&v19 + 1) = *(float *)(v16 + 24);
    }
    if ( (*(_BYTE *)(v16 + 16) & 2) != 0 )
    {
      v14 = CDCompAbstractThumbnail::_AddTransition(a1, 0, 0, 0LL, a4, a5, (double *const)&v18, v9, 0);
      v10 = v20;
      v8 = v14;
    }
    else
    {
      v11 = 0;
    }
    if ( v8 >= 0 )
      return (unsigned int)CDCompAbstractThumbnail::_AddTransition(
                             a1,
                             v12,
                             v10,
                             v17,
                             a4,
                             a5,
                             (double *const)&v19,
                             v9,
                             v11);
  }
  return (unsigned int)v8;
}
