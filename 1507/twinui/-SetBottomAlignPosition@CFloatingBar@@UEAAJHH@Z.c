/*
 * XREFs of ?SetBottomAlignPosition@CFloatingBar@@UEAAJHH@Z @ 0x180433270
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z @ 0x1804377C4 (-_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CFloatingBar::SetBottomAlignPosition(CFloatingBar *this, int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  v3 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    if ( *((_DWORD *)this + 42) != a2 || *((_DWORD *)this + 43) != a3 )
    {
      v4 = *((_QWORD *)this + 22);
      *((_DWORD *)this + 43) = a3;
      *((_DWORD *)this + 42) = a2;
      *(_BYTE *)(v4 + 56) = a3 != 0;
      CFloatingBar::_SyncWindowPosition((char *)this - 24, 1LL, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
