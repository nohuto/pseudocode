/*
 * XREFs of ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z
 * Callers:
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CPerfTrackProvider::SetExplorerReadyCallback(CPerfTrackProvider *this, HWND a2, UINT a3)
{
  *((_QWORD *)this + 13) = a2;
  *((_DWORD *)this + 28) = a3;
  if ( a2 )
  {
    if ( *((_DWORD *)this + 23) )
    {
      *((_DWORD *)this + 23) = 0;
      PostMessageW(a2, a3, 0LL, 0LL);
    }
  }
}
