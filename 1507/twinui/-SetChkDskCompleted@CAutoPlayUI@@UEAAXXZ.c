/*
 * XREFs of ?SetChkDskCompleted@CAutoPlayUI@@UEAAXXZ @ 0x1801EC700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayUI::SetChkDskCompleted(CAutoPlayUI *this)
{
  char *v2; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (char *)*((_QWORD *)this + 9);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(v2);
  *((_BYTE *)this + 80) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
