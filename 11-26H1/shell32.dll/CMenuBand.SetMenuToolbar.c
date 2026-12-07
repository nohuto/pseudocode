/*
 * XREFs of ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z
 * Callers:
 *     ?SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::SetMenuToolbar(CMenuBand *this, struct IUnknown *a2, int a3)
{
  unsigned int v5; // ebx
  LPWSTR *v6; // rdx
  struct CMenuToolbarBase *v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v5 = -2147024809;
  if ( a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CMenuToolbarBase **))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuToolbarBase,
         &v8) >= 0 )
  {
    v6 = (LPWSTR *)v8;
    *((_QWORD *)this + 12) = v8;
    return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v6, a3);
  }
  return v5;
}
