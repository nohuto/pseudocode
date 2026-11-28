/*
 * XREFs of ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18038529C
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x180382300 (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1803827B0 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18038529C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18038529C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_UpdateChildren(CScopeDialog *this, IUnknown *a2, unsigned int a3)
{
  int updated; // esi
  unsigned int v7; // [rsp+24h] [rbp-34h]
  IUnknown *ppunk; // [rsp+28h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF

  ppunk = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  updated = 0;
  v7 = 5;
  do
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**((_QWORD **)this + 8) + 144LL))(
           *((_QWORD *)this + 8),
           ppunk,
           v7,
           &punk) )
    {
      break;
    }
    v7 = 0;
    IUnknown_Set(&ppunk, punk);
    updated = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 8) + 120LL))(
                *((_QWORD *)this + 8),
                ppunk,
                a3);
    if ( updated >= 0 )
      updated = CScopeDialog::_UpdateChildren(this, (struct IShellItem *)ppunk, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  while ( updated >= 0 );
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return (unsigned int)updated;
}
