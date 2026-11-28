/*
 * XREFs of ?GetMenuInfo@CMenuBand@@UEAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z @ 0x180539BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetMenuInfo(
        CMenuBand *this,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  struct IShellMenuCallback *v8; // r15

  if ( a2 )
  {
    v8 = (struct IShellMenuCallback *)*((_QWORD *)this + 22);
    *a2 = v8;
    if ( *((_QWORD *)this + 22) )
      ((void (__fastcall *)(struct IShellMenuCallback *))v8->lpVtbl->AddRef)(v8);
  }
  if ( a3 )
    *a3 = *((_DWORD *)this + 32);
  if ( a4 )
    *a4 = *((_DWORD *)this + 33);
  if ( a5 )
    *a5 = *((_DWORD *)this + 48);
  return 0LL;
}
