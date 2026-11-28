/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x1C016F4B8
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013CB6C (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C017440C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01F4D44 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecIsSaOffloaded @ 0x1C01FE6C4 (IPSecIsSaOffloaded.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0201F24 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C02020BC (IPSecReleaseWriteLockHashTable.c)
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
  bool v8; // bl
  __int64 v11; // [rsp+58h] [rbp-29h] BYREF
  int v12; // [rsp+60h] [rbp-21h] BYREF
  _DWORD v13[16]; // [rsp+68h] [rbp-19h] BYREF

  v8 = 0;
  memset(v13, 0, sizeof(v13));
  v12 = 0;
  if ( a8 || !a7 )
    return 0;
  WORD1(v11) = a5;
  LOWORD(v11) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&v11, a6, (__int64)v13, (__int64)&v12);
  IPSecAcquireReadLockHashTable(&a8);
  if ( !IPSecDetermineSaMatchOutbound(a7, (unsigned int)v13, v12, a6, 0LL, 0, 1, 0LL, 0LL, (__int64)&v11) )
    v8 = (unsigned int)IPSecIsSaOffloaded(v11, a3) != 0;
  IPSecReleaseWriteLockHashTable(&a8);
  return v8;
}
