/*
 * XREFs of ?ReceiveVKeyInput@GIPNavigationController@@UEAAJEE@Z @ 0x18026E4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GIPNavigationController::ReceiveVKeyInput(HANDLE *this, char a2, char a3)
{
  char v4; // di

  if ( a2 == 91 )
  {
    if ( a3 )
    {
      v4 = 1;
      if ( !*((_BYTE *)this + 56) )
        SetEvent(this[9]);
    }
    else
    {
      v4 = 0;
    }
    *((_BYTE *)this + 56) = v4;
  }
  return 0LL;
}
