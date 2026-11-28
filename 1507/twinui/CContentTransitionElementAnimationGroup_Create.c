/*
 * XREFs of CContentTransitionElementAnimationGroup_Create @ 0x180300E58
 * Callers:
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContentTransitionAnimationGroup@@QEAA@W4ELEMENT_ANIMATION_GROUP_TYPE@@_N@Z @ 0x18030072C (--0CContentTransitionAnimationGroup@@QEAA@W4ELEMENT_ANIMATION_GROUP_TYPE@@_N@Z.c)
 */

__int64 __fastcall CContentTransitionElementAnimationGroup_Create(int a1, char a2, __int64 *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v7 = CContentTransitionAnimationGroup::CContentTransitionAnimationGroup((__int64)v8, a1, a2);
  v10 = v7;
  if ( v7 )
  {
    v10 = 0LL;
    *a3 = v7;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
  return v3;
}
