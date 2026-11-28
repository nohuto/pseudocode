/*
 * XREFs of ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x18000BA14
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18000BAE8 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18000C34C (--1CProgressDialog@@EEAA@XZ.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18000D1EC (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CProgressTimer@@UEAAKXZ @ 0x18000DC90 (-Release@CProgressTimer@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall SafeRelease<IProgressTimer>(CProgressTimer **a1)
{
  CProgressTimer *v1; // rbx
  unsigned int (__fastcall *v2)(CProgressTimer *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CProgressTimer *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CProgressTimer::Release )
      return CProgressTimer::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
