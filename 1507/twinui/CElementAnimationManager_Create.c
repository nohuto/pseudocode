/*
 * XREFs of CElementAnimationManager_Create @ 0x180131540
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801315B4 (-InternalRelease@-$ComPtr@UIElementAnimationManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CElementAnimationManager@@QEAA@XZ @ 0x1801316D4 (--0CElementAnimationManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CElementAnimationManager_Create(CElementAnimationManager **a1)
{
  unsigned int v1; // edi
  CElementAnimationManager *v3; // rbx
  CElementAnimationManager *v4; // rax
  CElementAnimationManager *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v3 = 0LL;
  v4 = (CElementAnimationManager *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = CElementAnimationManager::CElementAnimationManager(v4);
  v6 = v3;
  if ( v3 )
  {
    v6 = 0LL;
    *a1 = v3;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IElementAnimationManager>::InternalRelease(&v6);
  return v1;
}
