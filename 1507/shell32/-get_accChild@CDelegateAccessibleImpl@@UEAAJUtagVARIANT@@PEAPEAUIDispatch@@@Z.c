/*
 * XREFs of ?get_accChild@CDelegateAccessibleImpl@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x18050B060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accChild(
        CDelegateAccessibleImpl *this,
        struct tagVARIANT *a2,
        struct IDispatch **a3)
{
  __int64 v3; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v3 = *((_QWORD *)this + 1);
  if ( !v3 )
    return 2147549183LL;
  pRecInfo = a2->pRecInfo;
  v6 = *(_OWORD *)&a2->vt;
  v7 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, __int128 *, struct IDispatch **))(*(_QWORD *)v3 + 72LL))(v3, &v6, a3);
}
