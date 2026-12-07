/*
 * XREFs of IppSetOffloadEncapsulationAtPassive
 * Callers:
 *     IppSetOffloadEncapsulationWorker
 * Callees:
 *     __security_check_cookie
 *     IppSetOffloadEncapsulation
 *     IppUpdateOffloadCapabilities
 */

char __fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  int v2; // eax
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _OWORD v18[12]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v19[2]; // [rsp+E0h] [rbp-20h]

  v2 = IppSetOffloadEncapsulation(a1, 1);
  if ( v2 >= 0 )
  {
    v3 = *(_OWORD **)(a1 + 48);
    v4 = v3[6];
    v18[0] = v3[5];
    v5 = v3[7];
    v18[1] = v4;
    v6 = v3[8];
    v18[2] = v5;
    v7 = v3[9];
    v18[3] = v6;
    v8 = v3[10];
    v18[4] = v7;
    v9 = v3[11];
    v18[5] = v8;
    v10 = v3[12];
    v18[6] = v9;
    v11 = v3[13];
    v18[7] = v10;
    v12 = v3[14];
    v18[8] = v11;
    v13 = v3[15];
    v18[9] = v12;
    v14 = v3[16];
    v18[10] = v13;
    v15 = v3[17];
    v18[11] = v14;
    v16 = *(_OWORD *)((char *)v3 + 284);
    v19[0] = v15;
    *(_OWORD *)((char *)v19 + 12) = v16;
    LOBYTE(v2) = IppUpdateOffloadCapabilities(a1, (__int64)v18, 1);
  }
  return v2;
}
