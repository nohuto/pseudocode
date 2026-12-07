/*
 * XREFs of IppInspectOutboundNetworkConnection
 * Callers:
 *     IppJoinPath
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpTlShimInspectOutboundNetworkConnection
 */

__int64 __fastcall IppInspectOutboundNetworkConnection(
        PKSPIN_LOCK SpinLock,
        int a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        void *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        char *a10)
{
  __int64 result; // rax
  __int64 *v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v31[17]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v31, 0, 0x108uLL);
  v30 = 0LL;
  memset(a10, 0, 0x108uLL);
  if ( a2 == 58 || a2 == 1 )
  {
    BYTE4(v30) = a8;
    BYTE5(v30) = a9;
    v15 = &v30;
  }
  else
  {
    v15 = 0LL;
  }
  result = WfpTlShimInspectOutboundNetworkConnection(SpinLock, a2, a3, a4, a5, a6, a7, (__int64)v15, v31);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)&v31[16] )
    {
      *(_QWORD *)a10 = *(_QWORD *)&v31[16];
    }
    if ( LOWORD(v31[0]) )
    {
      v16 = v31[1];
      *(_OWORD *)(a10 + 136) = v31[0];
      v17 = v31[2];
      *(_OWORD *)(a10 + 152) = v16;
      v18 = v31[3];
      *(_OWORD *)(a10 + 168) = v17;
      v19 = v31[4];
      *(_OWORD *)(a10 + 184) = v18;
      v20 = v31[5];
      *(_OWORD *)(a10 + 200) = v19;
      v21 = v31[6];
      *(_OWORD *)(a10 + 216) = v20;
      v22 = v31[7];
      *(_OWORD *)(a10 + 232) = v21;
      *(_OWORD *)(a10 + 248) = v22;
    }
    if ( LOWORD(v31[8]) )
    {
      v23 = v31[9];
      *(_OWORD *)(a10 + 8) = v31[8];
      v24 = v31[10];
      *(_OWORD *)(a10 + 24) = v23;
      v25 = v31[11];
      *(_OWORD *)(a10 + 40) = v24;
      v26 = v31[12];
      *(_OWORD *)(a10 + 56) = v25;
      v27 = v31[13];
      *(_OWORD *)(a10 + 72) = v26;
      v28 = v31[14];
      *(_OWORD *)(a10 + 88) = v27;
      v29 = v31[15];
      *(_OWORD *)(a10 + 104) = v28;
      *(_OWORD *)(a10 + 120) = v29;
    }
  }
  return result;
}
