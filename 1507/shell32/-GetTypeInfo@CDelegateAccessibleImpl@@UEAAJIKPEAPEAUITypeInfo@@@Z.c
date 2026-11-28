/*
 * XREFs of ?GetTypeInfo@CDelegateAccessibleImpl@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18050AB60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::GetTypeInfo(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        unsigned int a3,
        struct ITypeInfo **a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct ITypeInfo **))(*(_QWORD *)v4 + 32LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  else
    return 2147549183LL;
}
