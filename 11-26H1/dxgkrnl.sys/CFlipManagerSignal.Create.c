/*
 * XREFs of ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     ??0CFlipManagerSignal@@IEAA@_K_NPEAUFlipManagerTokenIFlipInfo@@@Z
 */

__int64 __fastcall CFlipManagerSignal::Create(
        __int64 a1,
        char a2,
        struct FlipManagerTokenIFlipInfo *a3,
        struct CFlipManagerSignal **a4)
{
  CFlipManagerSignal *Pool2; // rax
  struct CFlipManagerSignal *v9; // r8
  __int64 result; // rax

  Pool2 = (CFlipManagerSignal *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x48uLL, 'isCF');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = CFlipManagerSignal::CFlipManagerSignal(Pool2, a1, a2, a3);
  if ( !v9 )
  {
    return 3221225495LL;
  }
  result = 0LL;
  *a4 = v9;
  return result;
}
