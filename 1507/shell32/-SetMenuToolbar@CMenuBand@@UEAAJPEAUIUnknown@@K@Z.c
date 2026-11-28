/*
 * XREFs of ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x18053B290
 * Callers:
 *     ?SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z @ 0x18053B550 (-SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x18005DCA4 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuBand::SetMenuToolbar(CMenuBand *this, struct IUnknown *a2, int a3)
{
  unsigned int v5; // edi
  struct CMenuToolbarBase *v6; // rdx
  struct CMenuToolbarBase *v8; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147024809;
  if ( a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CMenuToolbarBase **))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuToolbarBase,
         &v8) >= 0 )
  {
    v6 = v8;
    *((_QWORD *)this + 12) = v8;
    return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v6, a3);
  }
  return v5;
}
