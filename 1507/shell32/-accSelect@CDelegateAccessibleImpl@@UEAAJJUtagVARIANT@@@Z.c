/*
 * XREFs of ?accSelect@CDelegateAccessibleImpl@@UEAAJJUtagVARIANT@@@Z @ 0x18050AFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accSelect(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        struct tagVARIANT *a3)
{
  __int64 v3; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)this + 1);
  if ( !v3 )
    return 2147549183LL;
  pRecInfo = a3->pRecInfo;
  v6 = *(_OWORD *)&a3->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v3 + 168LL))(v3, a2, &v6);
}
