/*
 * XREFs of ?SetPostHwnd@CTaskLock@@QEAAXPEAUHWND__@@@Z @ 0x1805786C0
 * Callers:
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x18057816C (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskLock::SetPostHwnd(CTaskLock *this, HWND a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_QWORD *)this + 12) = a2;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
