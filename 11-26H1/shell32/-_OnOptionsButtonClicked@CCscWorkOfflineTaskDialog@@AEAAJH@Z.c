/*
 * XREFs of ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x180481D28
 * Callers:
 *     ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180481EB0 (-_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x180482024 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_OnOptionsButtonClicked(HWND *this, int a2)
{
  int v2; // ebx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = a2 - 2;
  if ( v4 )
  {
    v5 = v4 - 998;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v8 = 0;
        v2 = CCscWorkOfflineTaskDialog::_TransitionItemOffline((CCscWorkOfflineTaskDialog *)this, 0, &v8);
        if ( v2 >= 0 )
        {
          if ( v8 )
          {
            v2 = 1;
            SendMessageW(this[2], 0x465u, 0LL, (LPARAM)(this + 3));
          }
          else
          {
            return 0;
          }
        }
      }
    }
    else
    {
      v8 = 0;
      v6 = CCscWorkOfflineTaskDialog::_TransitionItemOffline((CCscWorkOfflineTaskDialog *)this, 1, &v8);
      if ( v6 >= 0 )
        return v8 != 0;
      return (unsigned int)v6;
    }
  }
  return (unsigned int)v2;
}
