/*
 * XREFs of ?GetUndoText@CPropertyStoreUndoUnit@@UEAAXPEAGIH@Z @ 0x180254810
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CPropertyStoreUndoUnit::GetUndoText(
        CPropertyStoreUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // rax
  void *v9; // rcx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF

  v4 = *((_QWORD *)this - 2);
  pv = 0LL;
  (*(void (__fastcall **)(char *, LPVOID *))(v4 + 32))((char *)this - 16, &pv);
  GetFileUndoText(a2, a3, a4, *((unsigned int *)this + 3), *((_DWORD *)this + 8), pv, 0LL);
  v9 = pv;
  pv = 0LL;
  CoTaskMemFree(v9);
}
