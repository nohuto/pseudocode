/*
 * XREFs of ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x180481DC4
 * Callers:
 *     ?_ProgressCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180481F50 (-_ProgressCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180180E2C (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x180482024 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z.c)
 */

void __fastcall CCscWorkOfflineTaskDialog::_OnProgressTimer(CCscWorkOfflineTaskDialog *this, int a2)
{
  HWND v3; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  SendMessageW(*((HWND *)this + 1), 0x46Au, 1uLL, 0LL);
  if ( SHHasTimeoutElapsed(*((_DWORD *)this + 95), 0x1388u) )
  {
    SendMessageW(*((HWND *)this + 1), 0x465u, 0LL, (LPARAM)this + 184);
  }
  else if ( SHHasTimeoutElapsed(*((_DWORD *)this + 96), 0x3E8u) )
  {
    v4 = 0;
    if ( (int)CCscWorkOfflineTaskDialog::_TransitionItemOffline(this, 0, &v4) < 0 || v4 )
    {
      *((_DWORD *)this + 96) = GetTickCount();
    }
    else
    {
      v3 = (HWND)*((_QWORD *)this + 1);
      *((_DWORD *)this + 97) = 1;
      PostMessageW(v3, 0x466u, 2uLL, 0LL);
    }
  }
}
