/*
 * XREFs of ExRngInitializeSystem
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

char *ExRngInitializeSystem()
{
  __int64 v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rcx
  _BYTE *v4; // rbx
  __int64 v5; // rax
  int v6; // r9d
  __int128 v7; // xmm0
  __int128 v8; // xmm13
  __int128 v9; // xmm1
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int128 v12; // xmm4
  __int128 v13; // xmm5
  __int128 v14; // xmm6
  __int128 v15; // xmm7
  __int128 v16; // xmm8
  __int128 v17; // xmm9
  __int128 v18; // xmm10
  __int128 v19; // xmm11
  __int128 v20; // xmm12
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // rax
  char *result; // rax
  char v25; // [rsp+20h] [rbp-178h] BYREF
  _OWORD v26[2]; // [rsp+E0h] [rbp-B8h]

  ExpLFGRngLock = 0LL;
  v0 = 220LL;
  LODWORD(v1) = 220;
  v2 = 0LL;
  v3 = *(_QWORD *)(KeLoaderBlock_0 + 240);
  v4 = (_BYTE *)(v3 + 1440);
  do
  {
    v5 = (unsigned int)v1;
    v6 = v1;
    v1 = (unsigned int)(v1 + 220);
    v7 = *(_OWORD *)&v4[v5 + 192];
    v8 = *(_OWORD *)&v4[v5 + 204];
    v9 = *(_OWORD *)&v4[v5];
    v10 = *(_OWORD *)&v4[v5 + 16];
    v11 = *(_OWORD *)&v4[v5 + 32];
    v12 = *(_OWORD *)&v4[v5 + 48];
    v13 = *(_OWORD *)&v4[v5 + 64];
    v14 = *(_OWORD *)&v4[v5 + 80];
    v15 = *(_OWORD *)&v4[v5 + 96];
    v16 = *(_OWORD *)&v4[v5 + 112];
    v17 = *(_OWORD *)&v4[v5 + 128];
    v18 = *(_OWORD *)&v4[v5 + 144];
    v19 = *(_OWORD *)&v4[v5 + 160];
    v20 = *(_OWORD *)&v4[v5 + 176];
    v21 = 228 * v2;
    v26[0] = v7;
    *(_OWORD *)((char *)v26 + 12) = v8;
    v22 = v26[0];
    ++v2;
    *(_OWORD *)((char *)&ExpLFGRngState + v21) = v9;
    *(_DWORD *)((char *)&ExpLFGRngState + v21 + 220) = 1;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 16) = v10;
    *(_DWORD *)((char *)&ExpLFGRngState + v21 + 224) = 32;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 32) = v11;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 48) = v12;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 64) = v13;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 80) = v14;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 96) = v15;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 112) = v16;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 128) = v17;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 144) = v18;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 160) = v19;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 176) = v20;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 192) = v22;
    *(_OWORD *)((char *)&ExpLFGRngState + v21 + 204) = v8;
    *(_DWORD *)((char *)&ExpLFGRngState + v21) |= 1u;
  }
  while ( v2 != 2 );
  ExpRemainingLeftoverBootRngData = (unsigned int)(804 - v6) >> 2;
  memmove(ExpLeftoverBootRngData, (const void *)(v3 + 1440 + v1), 4LL * ((unsigned int)(804 - v6) >> 2));
  v23 = 1024LL;
  do
  {
    *v4++ = 0;
    --v23;
  }
  while ( v23 );
  result = &v25;
  do
  {
    *result++ = 0;
    --v0;
  }
  while ( v0 );
  return result;
}
