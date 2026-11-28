/*
 * XREFs of ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801C21D0
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C1CC0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18008D160 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        CDCompAbstractThumbnail *a1,
        __int64 a2,
        unsigned int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5)
{
  __int64 result; // rax
  unsigned int v9; // edi
  int v10; // r12d
  bool v11; // si
  int v12; // r13d
  unsigned int v13; // ebx
  struct IUIAnimationVariable2 *v14; // rbx
  struct TA_TIMINGFUNCTION *v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+58h] [rbp-28h] BYREF
  double v17[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+30h] BYREF

  v18 = 0LL;
  v15 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)a1 + 57) + 72LL))(
             *((_QWORD **)a1 + 57),
             a2,
             a3,
             &v18,
             &v15);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v18 + 8);
    v11 = 1;
    v12 = *(_DWORD *)(v18 + 12);
    v16 = 0LL;
    *(_OWORD *)v17 = 0LL;
    v13 = a3 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v9 = 1;
        *(double *)&v16 = *(float *)(v18 + 24);
        v17[0] = *(float *)(v18 + 20);
      }
    }
    else
    {
      v9 = 2;
      *(double *)&v16 = *(float *)(v18 + 28);
      *((double *)&v16 + 1) = *(float *)(v18 + 32);
      v17[0] = *(float *)(v18 + 20);
      v17[1] = *(float *)(v18 + 24);
    }
    v14 = a5;
    if ( (*(_BYTE *)(v18 + 16) & 2) != 0 )
    {
      result = CDCompAbstractThumbnail::_AddTransition(a1, 0, 0, 0LL, a4, a5, (double *const)&v16, v9, 0);
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      v11 = 0;
    }
    return CDCompAbstractThumbnail::_AddTransition(a1, v10, v12, v15, a4, v14, v17, v9, v11);
  }
  return result;
}
