/*
 * XREFs of ?_CalculateTileEditModeTransform@CGridCustomScaling@@AEBAXPEAUCRect@Geometry@@PEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@@Z @ 0x1802DF1C0
 * Callers:
 *     ?HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@PEAVElement@3@_N@Z @ 0x1802DE930 (-HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHint.c)
 * Callees:
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z @ 0x1802DE778 (-CalculateScaleOriginForTile@CGridCustomScaling@@QEBAJIPEAUCPointFloat@Geometry@@@Z.c)
 */

void __fastcall CGridCustomScaling::_CalculateTileEditModeTransform(
        CGridCustomScaling *this,
        struct Geometry::CRect *a2,
        struct DirectUI::PVLAnimationCustomDragDropScalingHintEvent *a3)
{
  __int64 v5; // rcx
  __m128 v6; // xmm6
  __int64 v7; // rdi
  unsigned int v8; // eax
  struct Geometry::CRect *v9; // xmm1_8
  struct Geometry::CRect *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  if ( (unsigned int)CGridCustomScaling::GetScalingState((__int64)this) )
    v6 = (__m128)LODWORD(FLOAT_0_93000001);
  else
    v6 = (__m128)LODWORD(FLOAT_1_0);
  v7 = *(_QWORD *)(v5 + 64);
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, *(_QWORD *)a3);
  CGridCustomScaling::CalculateScaleOriginForTile(this, v8, (struct Geometry::CPointFloat *)&v10);
  v9 = v10;
  *(_QWORD *)((char *)a3 + 36) = _mm_unpacklo_ps(v6, v6).m128_u64[0];
  *(_QWORD *)((char *)a3 + 44) = v9;
}
