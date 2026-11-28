/*
 * XREFs of IPSecFireExternalDiagEvent @ 0x14019D240
 * Callers:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1401717C4 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1401718B0 (WfpV6FireIpsecDiagEventFromNbl.c)
 *     IPSecUpdateSchedulerInfo @ 0x1401A032C (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IPSecFireExternalDiagEvent(
        unsigned int a1,
        char a2,
        _DWORD *a3,
        __int16 a4,
        _DWORD *a5,
        __int16 a6,
        __int64 a7,
        char a8,
        int a9)
{
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD v16[26]; // [rsp+40h] [rbp-68h] BYREF

  memset(v16, 0, 0x40uLL);
  if ( a2 )
  {
    v16[1] = *a3;
    v16[0] = 4;
    v16[2] = *a5;
  }
  else
  {
    v13 = *(_OWORD *)a3;
    v16[0] = 6;
    v14 = *(_OWORD *)a5;
    *(_OWORD *)&v16[1] = v13;
    *(_OWORD *)&v16[5] = v14;
  }
  HIWORD(v16[13]) = a6;
  LOBYTE(v16[14]) = a8;
  LOWORD(v16[13]) = a4;
  return IPSecFireDiagEvent(v16, 0LL, 0LL, a1, 0, a9, 0LL);
}
