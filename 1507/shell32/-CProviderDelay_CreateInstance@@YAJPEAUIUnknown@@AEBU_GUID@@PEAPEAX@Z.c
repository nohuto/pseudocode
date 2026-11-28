/*
 * XREFs of ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E06D4
 * Callers:
 *     ?OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ @ 0x1803E0CC0 (-OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CProviderDelay@@UEAAKXZ @ 0x1803E1180 (-Release@CProviderDelay@@UEAAKXZ.c)
 */

__int64 __fastcall CProviderDelay_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // esi
  _QWORD *v6; // rax
  void *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &CProviderDelay::`vftable';
    v6[2] = a1;
    ((void (__fastcall *)(struct IUnknown *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CProviderDelay::QueryInterface'::`2'::qit, &GUID_86d6986d_b7e8_4246_b823_14bee2c4232a, a3);
    CProviderDelay::Release((CProviderDelay *)v7);
  }
  return v5;
}
