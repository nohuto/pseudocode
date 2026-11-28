/*
 * XREFs of IppSetOffloadEncapsulationAtPassive @ 0x1400CF918
 * Callers:
 *     IppSetOffloadEncapsulationWorker @ 0x1400D00E0 (IppSetOffloadEncapsulationWorker.c)
 * Callees:
 *     IppSetOffloadEncapsulation @ 0x1400CF6D0 (IppSetOffloadEncapsulation.c)
 *     IppUpdateOffloadCapabilities @ 0x1400CFC74 (IppUpdateOffloadCapabilities.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  _OWORD v18[12]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v19[2]; // [rsp+E0h] [rbp-20h]

  result = IppSetOffloadEncapsulation(a1, 1);
  if ( (int)result >= 0 )
  {
    v4 = *(_OWORD **)(a1 + 48);
    LOBYTE(v3) = 1;
    v5 = v4[6];
    v18[0] = v4[5];
    v6 = v4[7];
    v18[1] = v5;
    v7 = v4[8];
    v18[2] = v6;
    v8 = v4[9];
    v18[3] = v7;
    v9 = v4[10];
    v18[4] = v8;
    v10 = v4[11];
    v18[5] = v9;
    v11 = v4[12];
    v18[6] = v10;
    v12 = v4[13];
    v18[7] = v11;
    v13 = v4[14];
    v18[8] = v12;
    v14 = v4[15];
    v18[9] = v13;
    v15 = v4[16];
    v18[10] = v14;
    v16 = v4[17];
    v18[11] = v15;
    v17 = *(_OWORD *)((char *)v4 + 284);
    v19[0] = v16;
    *(_OWORD *)((char *)v19 + 12) = v17;
    return IppUpdateOffloadCapabilities(a1, v18, v3);
  }
  return result;
}
