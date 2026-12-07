/*
 * XREFs of ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z
 *     ??0COpenWithExplorerCommandEnumerator@@QEAA@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
