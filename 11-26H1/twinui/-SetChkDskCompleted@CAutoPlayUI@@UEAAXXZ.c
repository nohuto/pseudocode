/*
 * XREFs of ?SetChkDskCompleted@CAutoPlayUI@@UEAAXXZ @ 0x180162120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::SetChkDskCompleted(CAutoPlayUI *this)
{
  void *v2; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 != (void *)-1LL && v2 )
    SetEvent(v2);
  *((_BYTE *)this + 80) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
