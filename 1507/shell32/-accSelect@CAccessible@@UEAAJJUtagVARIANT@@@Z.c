/*
 * XREFs of ?accSelect@CAccessible@@UEAAJJUtagVARIANT@@@Z @ 0x180544CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::accSelect(CAccessible *this, unsigned int a2, struct tagVARIANT *a3)
{
  __int64 v3; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v5)(__int64, _QWORD, BOOL *); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
    return 2147614723LL;
  v3 = *((_QWORD *)this + 5);
  if ( !v3 )
    return 2147614723LL;
  pRecInfo = a3->pRecInfo;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)v3 + 168LL);
  *(_OWORD *)SecuritySet = *(_OWORD *)&a3->vt;
  v8 = pRecInfo;
  return v5(v3, a2, SecuritySet);
}
