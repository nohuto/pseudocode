/*
 * XREFs of ?IsDialogClosed@CAutoPlayUI@@UEAAHXZ @ 0x180161A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoPlayUI::IsDialogClosed(CAutoPlayUI *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CAutoPlayUI *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  LODWORD(v2) = *(_DWORD *)(*((_QWORD *)v2 + 2) + 400LL);
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
