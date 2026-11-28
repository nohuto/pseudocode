/*
 * XREFs of ?GetEnrollment@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1805E13D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EEDBManager::GetEnrollment(EEDBManager *this, struct _GUID *a2, struct Enrollment **a3)
{
  __int64 (__fastcall *v3)(EEDBManager *, BOOL *, struct Enrollment **); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 (__fastcall **)(EEDBManager *, BOOL *, struct Enrollment **))(*(_QWORD *)this + 40LL);
  *(struct _GUID *)SecuritySet = *a2;
  return v3(this, SecuritySet, a3);
}
