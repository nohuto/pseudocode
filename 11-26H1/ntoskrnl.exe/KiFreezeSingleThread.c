/*
 * XREFs of KiFreezeSingleThread
 * Callers:
 *     KeFreezeProcess
 *     KeStartThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiSuspendThread
 */

void __fastcall KiFreezeSingleThread(__int64 a1, __int64 a2, char a3)
{
  volatile signed __int32 *v6; // rsi
  unsigned __int8 v7; // di

  if ( a3 || (*(_DWORD *)(a2 + 116) & 0x200000) == 0 )
  {
    v6 = (volatile signed __int32 *)(a2 + 736);
    KiAcquireKobjectLockSafe((volatile signed __int32 *)(a2 + 736));
    v7 = *(_BYTE *)(a2 + 794);
    *(_BYTE *)(a2 + 794) = (a3 != 0 ? 4 : 2) | v7;
    if ( (v7 & 6) == 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xEu);
      if ( !KiSuspendThread(a2, a1, 0) )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), 0xEu);
        *(_BYTE *)(a2 + 794) ^= (*(_BYTE *)(a2 + 794) ^ v7 & 0xFC) & 4 ^ (*(_BYTE *)(a2 + 794) ^ (*(_BYTE *)(a2 + 794) ^ v7 & 0xFC) & 4 ^ (2 * (v7 >> 1))) & 2;
      }
    }
    _InterlockedAnd(v6, 0xFFFFFF7F);
  }
}
