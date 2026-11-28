/*
 * XREFs of ?OnTaskStart@CDefFolderMenu@@UEAAJXZ @ 0x180219100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::OnTaskStart(CDefFolderMenu *this)
{
  if ( !*((_DWORD *)this + 307) )
    *((_QWORD *)this + 154) = SetTimer(0LL, 0LL, 0x12Cu, CDefFolderMenu::_TimerProc);
  ++*((_DWORD *)this + 307);
  return 0LL;
}
