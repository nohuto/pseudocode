/*
 * XREFs of CElementAnimationGroup_Create @ 0x18011FA58
 * Callers:
 *     ?_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x18011C50C (-_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CElementAnimationGroup@@QEAA@PEAVElement@DirectUI@@W4ELEMENT_ANIMATION_GROUP_TYPE@@PEAUIElementAnimationHost@@@Z @ 0x18011FB64 (--0CElementAnimationGroup@@QEAA@PEAVElement@DirectUI@@W4ELEMENT_ANIMATION_GROUP_TYPE@@PEAUIEleme.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup_Create(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  void *v10; // rax
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0;
  *a4 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v7 = CElementAnimationGroup::CElementAnimationGroup(v10, a1, a2, a3);
  v12 = v7;
  if ( v7 )
  {
    v12 = 0LL;
    *a4 = v7;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
  return v6;
}
