/*
 * XREFs of ?ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CImpWorkerWndProc::ReleaseWndRef(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
  {
    if ( (*((_DWORD *)this + 5))-- == 1 )
    {
      SetEvent(this[3]);
    }
  }
}
