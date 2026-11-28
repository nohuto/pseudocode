/*
 * XREFs of ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x18049EE84
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18049ED60 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTILE_ANIMATION_DATA@0@@Z @ 0x18049E784 (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTI.c)
 *     ??$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimator@0@@Z @ 0x18049E7B4 (--$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAni.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x18049EE58 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 result; // rax
  void *v9; // [rsp+40h] [rbp+18h] BYREF
  void *v10; // [rsp+48h] [rbp+20h] BYREF

  CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(this);
  v9 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v5 = v4;
  if ( !v4 )
    goto LABEL_4;
  *v4 = *(_OWORD *)a2;
  v4[1] = *((_OWORD *)a2 + 1);
  v4[2] = *((_OWORD *)a2 + 2);
  v4[3] = *((_OWORD *)a2 + 3);
  v4[4] = *((_OWORD *)a2 + 4);
  v4[5] = *((_OWORD *)a2 + 5);
  v4[6] = *((_OWORD *)a2 + 6);
  v6 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = v5;
    result = 0LL;
    *((_QWORD *)this + 1) = v5;
    *(_QWORD *)this = v7;
  }
  else
  {
LABEL_4:
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(&v9);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(&v10);
    return 2147942414LL;
  }
  return result;
}
