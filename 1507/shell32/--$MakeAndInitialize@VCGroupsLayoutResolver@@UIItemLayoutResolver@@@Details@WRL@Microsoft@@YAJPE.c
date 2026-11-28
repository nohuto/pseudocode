/*
 * XREFs of ??$MakeAndInitialize@VCGroupsLayoutResolver@@UIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAUIItemLayoutResolver@@@Z @ 0x1805C2058
 * Callers:
 *     SharedStartLayout_CreateGroupsLayoutResolver @ 0x1805C21C8 (SharedStartLayout_CreateGroupsLayoutResolver.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CGroupsLayoutResolver@@QEAA@XZ @ 0x1805C3B10 (--0CGroupsLayoutResolver@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGroupsLayoutResolver,IItemLayoutResolver>(_QWORD *a1)
{
  CGroupsLayoutResolver *v2; // rbx
  CGroupsLayoutResolver *v3; // rax
  int v4; // esi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CGroupsLayoutResolver *)operator new((DirectUI *)0x138, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CGroupsLayoutResolver::CGroupsLayoutResolver(v3);
    v4 = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *))(*(_QWORD *)v2 + 296LL))(v2);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CGroupsLayoutResolver *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_b86bf953_828b_4f3d_987b_04a5601b23cf,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(CGroupsLayoutResolver *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
