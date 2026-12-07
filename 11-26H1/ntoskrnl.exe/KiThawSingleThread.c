/*
 * XREFs of KiThawSingleThread
 * Callers:
 *     KeForceResumeProcess
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiResumeThread
 */

void __fastcall KiThawSingleThread(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile signed __int32 *v4; // rsi
  unsigned __int8 v9; // dl
  char v10; // r8
  char v11; // r8

  v4 = (volatile signed __int32 *)(a2 + 736);
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a2 + 736));
  v9 = *(_BYTE *)(a2 + 794);
  v10 = v9 & 6;
  if ( a3 )
  {
    *(_BYTE *)(a2 + 794) = v9 & 0xF9;
    if ( v10 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), 0xEu);
      if ( !*(_BYTE *)(a2 + 644) )
      {
        v11 = 1;
        goto LABEL_6;
      }
    }
  }
  else
  {
    *(_BYTE *)(a2 + 794) = v9 & (a4 != 0 ? -5 : -3);
    if ( v10 )
    {
      if ( (v9 & (unsigned __int8)(a4 != 0 ? 2 : 4)) == 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), 0xEu);
        if ( !*(_BYTE *)(a2 + 644) )
        {
          v11 = 0;
LABEL_6:
          KiResumeThread(a2, a1, v11);
        }
      }
    }
  }
  _InterlockedAnd(v4, 0xFFFFFF7F);
}
