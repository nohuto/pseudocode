/*
 * XREFs of ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z @ 0x180532FA4
 * Callers:
 *     ?AddBand@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x180532A20 (-AddBand@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x180532E30 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuSite::_CacheSubActiveBand(CMenuSite *this, struct IUnknown *a2)
{
  IUnknown **v3; // r14
  __int64 v5; // r15

  v3 = (IUnknown **)((char *)this + 80);
  if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 10)) )
  {
    IUnknown_SetSite(*v3, 0LL);
    SafeRelease<IUnknown>((ElementWrapper **)v3);
    v5 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
    *((_QWORD *)this + 13) = 0LL;
    if ( a2 )
    {
      ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
        a2,
        &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
        (char *)this + 88);
      ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
        a2,
        &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
        (char *)this + 96);
      IUnknown_SetSite(a2, (IUnknown *)this + 1);
      IUnknown_GetWindow(a2, (HWND *)this + 13);
      *v3 = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
}
