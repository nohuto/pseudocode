/*
 * XREFs of IPsecCalculateSaOverHead @ 0x1402824A0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1402817C4 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 */

__int64 __fastcall IPsecCalculateSaOverHead(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int OverheadEstimateFromSessionAndHeaderInfo; // ebx
  int v10; // esi
  int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  __int128 v15; // [rsp+50h] [rbp-10h]
  unsigned int v16; // [rsp+88h] [rbp+28h] BYREF

  OverheadEstimateFromSessionAndHeaderInfo = 0;
  v16 = 0;
  v10 = 66;
  if ( a2 )
  {
    if ( a6 )
    {
      if ( !a4 || (*(_DWORD *)(a4 + 200) & 0x800) == 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        IPSecGetSessionInformationFromSa(a1, a6, (__int64)&v14, &v16, (__int64)v13);
        OverheadEstimateFromSessionAndHeaderInfo = IPSecGetOverheadEstimateFromSessionAndHeaderInfo(
                                                     (__int64)&v14,
                                                     v16,
                                                     (__int64)v13);
      }
    }
    else if ( a4 && ((v11 = *(_DWORD *)(a4 + 200), (v11 & 1) != 0) || (v11 & 0x800) != 0 || (v11 & 4) != 0)
           || (a5 & 1) == 0 )
    {
      OverheadEstimateFromSessionAndHeaderInfo = 66;
    }
  }
  if ( a3 )
  {
    if ( a7 )
    {
      v14 = 0LL;
      v15 = 0LL;
      IPSecGetSessionInformationFromSa(a1, a7, (__int64)&v14, &v16, (__int64)v13);
      v10 = IPSecGetOverheadEstimateFromSessionAndHeaderInfo((__int64)&v14, v16, (__int64)v13);
    }
    OverheadEstimateFromSessionAndHeaderInfo += v10 + (a1 != 0 ? 40 : 20);
  }
  return OverheadEstimateFromSessionAndHeaderInfo;
}
