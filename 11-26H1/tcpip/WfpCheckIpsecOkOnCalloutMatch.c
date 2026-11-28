/*
 * XREFs of WfpCheckIpsecOkOnCalloutMatch @ 0x140091DDC
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1400911D0 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     IPSecIsOnlyActiveIPsec @ 0x140091ECC (IPSecIsOnlyActiveIPsec.c)
 *     IPsecSaOnConnectionOffloaded @ 0x14013A20C (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x140156CBC (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpCheckIpsecOkOnCalloutMatch(
        unsigned __int16 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rdi
  __int64 v13; // rsi
  __int64 v15; // rbx
  unsigned __int16 v16; // [rsp+80h] [rbp+18h] BYREF
  __int16 v17; // [rsp+82h] [rbp+1Ah]

  v9 = a7;
  v17 = a4;
  v16 = a3;
  a8 = 0LL;
  WfpGetEpochContext(a7, a1, 6, 0LL, &a8);
  v13 = a8;
  if ( a8
    && (unsigned int)IPSecIsOnlyActiveIPsec(
                       a1 != 2 ? 0x29 : 0,
                       (int)a8 + 72,
                       a5,
                       (unsigned int)&v16,
                       v9,
                       a8 + 72,
                       a8 + 80) )
  {
    if ( !v9 || (*(_DWORD *)(v9 + 200) & 0x800) == 0 )
    {
      v15 = a9;
      if ( !*(_BYTE *)(a9 + 1) || (unsigned __int8)IPSecLsoOffloadDisabled() )
      {
        *(_BYTE *)(v15 + 2) &= 0xF8u;
      }
      else
      {
        *(_BYTE *)(v15 + 2) |= 2u;
        *(_BYTE *)(v15 + 2) ^= (*(_BYTE *)(v15 + 2) ^ IPsecSaOnConnectionOffloaded(
                                                        a1,
                                                        a5,
                                                        a6,
                                                        a3,
                                                        a4,
                                                        v9,
                                                        *(_QWORD *)(v13 + 72),
                                                        *(_QWORD *)(v13 + 80))) & 1;
      }
    }
  }
  else
  {
    *(_BYTE *)(a9 + 2) &= 0xF0u;
  }
  return 0LL;
}
