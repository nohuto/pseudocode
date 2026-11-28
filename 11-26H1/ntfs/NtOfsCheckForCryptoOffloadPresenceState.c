/*
 * XREFs of NtOfsCheckForCryptoOffloadPresenceState @ 0x140252DF4
 * Callers:
 *     EfspCanOffloadCrypto @ 0x140033570 (EfspCanOffloadCrypto.c)
 *     EfspCryptoCheckForVetoCompletionRoutine @ 0x140119940 (EfspCryptoCheckForVetoCompletionRoutine.c)
 * Callees:
 *     <none>
 */

char __fastcall NtOfsCheckForCryptoOffloadPresenceState(int *a1, int a2, int a3)
{
  int v3; // r10d
  char v4; // r9
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r8d

  v3 = *a1;
  v4 = 0;
  if ( !a2 )
  {
    v5 = 0x800000;
    v6 = 0x1000000;
LABEL_4:
    if ( !a3 )
      return (v3 & v6) == 0 && (v3 & v5) == 0;
    v7 = a3 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
          return (v3 & v5) != 0 && (v3 & v6) != 0;
        return v4;
      }
      if ( (v3 & v6) == 0 || (v3 & v5) != 0 )
        return v4;
    }
    else if ( (v3 & v6) != 0 || (v3 & v5) == 0 )
    {
      return v4;
    }
    return 1;
  }
  if ( a2 == 1 )
  {
    v5 = 0x2000000;
    v6 = 0x4000000;
    goto LABEL_4;
  }
  return 0;
}
