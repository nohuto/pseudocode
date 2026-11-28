/*
 * XREFs of ?CloseDialog@CAutoPlayUI@@UEAAXXZ @ 0x180161250
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseDialog@CAutoplayDialog@@QEAAXXZ @ 0x1801658EC (-CloseDialog@CAutoplayDialog@@QEAAXXZ.c)
 */

void __fastcall CAutoPlayUI::CloseDialog(CAutoPlayUI *this)
{
  CAutoplayDialog *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (CAutoplayDialog *)*((_QWORD *)this + 2);
  if ( v2 )
    CAutoplayDialog::CloseDialog(v2);
  v3 = (void *)*((_QWORD *)this + 9);
  *((_BYTE *)this + 80) = 0;
  if ( v3 != (void *)-1LL && v3 )
    SetEvent(v3);
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 != (void *)-1LL && v4 )
    SetEvent(v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
