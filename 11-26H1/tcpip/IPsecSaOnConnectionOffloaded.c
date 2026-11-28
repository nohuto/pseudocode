/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x14013A20C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x140090D90 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x140091DDC (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecIsSaOffloaded @ 0x14026A6AC (IPSecIsSaOffloaded.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x140280B5C (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecReleaseWriteLockHashTable @ 0x140281B1C (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireReadLockHashTable @ 0x140281CEC (IPSecAcquireReadLockHashTable.c)
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v12; // bl
  __int16 v14; // [rsp+60h] [rbp-49h] BYREF
  char v15; // [rsp+62h] [rbp-47h]
  int v16; // [rsp+64h] [rbp-45h] BYREF
  __int64 v17; // [rsp+68h] [rbp-41h] BYREF
  __int128 v18[7]; // [rsp+70h] [rbp-39h] BYREF

  v14 = 0;
  v15 = 0;
  memset(v18, 0, 0x40uLL);
  v17 = 0LL;
  v16 = 0;
  if ( !a7 || a8 )
    return 0;
  v12 = 0;
  WORD1(a8) = a5;
  LOWORD(a8) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&a8, a6, (__int64)v18, (__int64)&v16);
  IPSecAcquireReadLockHashTable(&v14);
  if ( !IPSecDetermineSaMatchOutbound(a7, v18, v16, a6, 0LL, 0, 1, 0LL, 1, 0LL, (__int64)&v17) )
    v12 = (unsigned int)IPSecIsSaOffloaded(v17, a3) != 0;
  IPSecReleaseWriteLockHashTable(&v14);
  return v12;
}
