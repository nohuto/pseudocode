/*
 * XREFs of ?v_SetValue@CStaticPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x18038BEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStaticPropertyControl::v_SetValue(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rdi
  __int64 result; // rax

  IUnknown_Set(this + 41, a2);
  v4 = this[42];
  result = 0LL;
  if ( v4 )
    return ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *))v4->lpVtbl[3].Release)(v4, a2);
  return result;
}
