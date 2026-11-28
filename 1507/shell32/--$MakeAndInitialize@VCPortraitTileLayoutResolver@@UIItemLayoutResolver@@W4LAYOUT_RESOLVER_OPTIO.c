/*
 * XREFs of ??$MakeAndInitialize@VCPortraitTileLayoutResolver@@UIItemLayoutResolver@@W4LAYOUT_RESOLVER_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@$$QEAW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805C2114
 * Callers:
 *     SharedStartLayout_CreatePortraitLayoutResolver @ 0x1805C227C (SharedStartLayout_CreatePortraitLayoutResolver.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPortraitTileLayoutResolver@@QEAA@XZ @ 0x1805C28E8 (--0CPortraitTileLayoutResolver@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805C2B9C (-RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPortraitTileLayoutResolver,IItemLayoutResolver,enum LAYOUT_RESOLVER_OPTIONS>(
        _QWORD *a1,
        unsigned int *a2)
{
  CPortraitTileLayoutResolver *v4; // rbx
  CPortraitTileLayoutResolver *v5; // rax
  int v6; // esi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CPortraitTileLayoutResolver *)operator new((DirectUI *)0x120, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CPortraitTileLayoutResolver::CPortraitTileLayoutResolver(v5);
    v6 = CPortraitTileLayoutResolver::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CPortraitTileLayoutResolver *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_b86bf953_828b_4f3d_987b_04a5601b23cf,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(CPortraitTileLayoutResolver *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
