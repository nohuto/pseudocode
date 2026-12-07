/*
 * XREFs of HalpRegisterPeiErrorSource
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     HalpInterruptConnect
 */

__int64 __fastcall HalpRegisterPeiErrorSource(unsigned __int64 a1)
{
  __int64 v3; // rcx
  unsigned int v4; // edx
  unsigned __int64 v5; // [rsp+38h] [rbp-40h]
  __int128 v6; // [rsp+60h] [rbp-18h] BYREF
  PKINTERRUPT v7; // [rsp+80h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v3 = 0LL;
  if ( KeActiveProcessors.Count )
  {
    v3 = KeActiveProcessors.Bitmap[0];
  }
  v5 = a1;
  v4 = *(_DWORD *)(a1 + 160);
  *((_QWORD *)&v6 + 1) = 0LL;
  return HalpInterruptConnect(
           &v6,
           v4,
           0xE4u,
           0xFu,
           1,
           LevelSensitive,
           (unsigned __int64)HalpPeiInterruptHandler,
           v5,
           0LL,
           0xFu,
           7,
           &v7,
           v3);
}
