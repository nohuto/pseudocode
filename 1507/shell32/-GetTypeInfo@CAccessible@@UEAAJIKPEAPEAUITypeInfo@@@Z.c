/*
 * XREFs of ?GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1805433E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x180543E88 (-_LoadTypeLib@CAccessible@@AEAAHXZ.c)
 */

__int64 __fastcall CAccessible::GetTypeInfo(CAccessible *this, unsigned int a2, unsigned int a3, struct ITypeInfo **a4)
{
  __int64 v5; // r14

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct ITypeInfo **))(*(_QWORD *)v5 + 32LL))(
             *((_QWORD *)this + 5),
             a2,
             a3,
             a4);
  if ( a2 )
    return 2147614731LL;
  if ( !(unsigned int)CAccessible::_LoadTypeLib(this) )
    return 2147500037LL;
  *a4 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  return 0LL;
}
