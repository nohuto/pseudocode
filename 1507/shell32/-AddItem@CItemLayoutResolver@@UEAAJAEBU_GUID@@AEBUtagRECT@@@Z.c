/*
 * XREFs of ?AddItem@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@@Z @ 0x1805C6870
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemLayoutResolver::AddItem(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rdi
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 5);
  *(struct tagRECT *)SecuritySet = *a3;
  return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, BOOL *, _QWORD))(*(_QWORD *)v3 + 152LL))(
           v3,
           a2,
           SecuritySet,
           0LL);
}
