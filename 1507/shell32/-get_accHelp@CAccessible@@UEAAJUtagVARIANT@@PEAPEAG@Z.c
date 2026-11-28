/*
 * XREFs of ?get_accHelp@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180545330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::get_accHelp(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  __int64 v3; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v5)(__int64, BOOL *, unsigned __int16 **); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
    return 2147614723LL;
  v3 = *((_QWORD *)this + 5);
  if ( !v3 )
    return 2147614723LL;
  pRecInfo = a2->pRecInfo;
  v5 = *(__int64 (__fastcall **)(__int64, BOOL *, unsigned __int16 **))(*(_QWORD *)v3 + 120LL);
  *(_OWORD *)SecuritySet = *(_OWORD *)&a2->vt;
  v8 = pRecInfo;
  return v5(v3, SecuritySet, a3);
}
