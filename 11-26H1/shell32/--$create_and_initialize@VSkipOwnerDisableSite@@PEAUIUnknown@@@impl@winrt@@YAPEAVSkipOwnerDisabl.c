/*
 * XREFs of ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z @ 0x180475340
 * Callers:
 *     ??$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA?A_P$$QEAPEAUIUnknown@@@Z @ 0x1804753D0 (--$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA-A_P$$QEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x1803ACBC0 (--0-$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z.c)
 *     ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ @ 0x180475698 (--0-$producers_base@VSkipOwnerDisableSite@@V-$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@X.c)
 */

_QWORD *__fastcall winrt::impl::create_and_initialize<SkipOwnerDisableSite,IUnknown *>(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // r9

  v2 = operator new(0x20uLL);
  v5 = v2;
  if ( !v2 )
    return 0LL;
  winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>(
    v2,
    v3,
    v4,
    *a1,
    v2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v6[2] = 1LL;
  *v6 = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>'};
  v6[1] = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>'};
  wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(v6 + 3, v7);
  *v5 = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>'};
  v5[1] = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>'};
  return v5;
}
