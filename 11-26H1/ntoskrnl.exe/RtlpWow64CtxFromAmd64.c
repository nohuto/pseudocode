/*
 * XREFs of RtlpWow64CtxFromAmd64
 * Callers:
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     RtlFxToFnFrame
 *     RtlpCopyXStateChunk
 */

__int64 __fastcall RtlpWow64CtxFromAmd64(int a1, __int64 a2, int *a3)
{
  int v3; // esi
  int v4; // ebx
  unsigned int v8; // r15d
  bool v9; // dl
  __int128 *v10; // rax
  __int64 v11; // r8
  __int128 *v12; // rcx
  __int128 v13; // xmm0
  unsigned int v14; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *a3;
  v8 = 0;
  if ( (a1 & 0x10001) == 65537 && (v3 & 0x100001) == 1048577 )
  {
    v4 |= 0x10001u;
    a3[45] = *(_DWORD *)(a2 + 160);
    a3[47] = 35;
    a3[46] = *(_DWORD *)(a2 + 248);
    a3[50] = 43;
    a3[49] = *(_DWORD *)(a2 + 152);
    a3[48] = *(_DWORD *)(a2 + 68);
  }
  if ( (a1 & 0x10002) == 65538 && (v3 & 0x100002) == 1048578 )
  {
    v4 |= 0x10002u;
    a3[39] = *(_DWORD *)(a2 + 176);
    a3[40] = *(_DWORD *)(a2 + 168);
    a3[41] = *(_DWORD *)(a2 + 144);
    a3[42] = *(_DWORD *)(a2 + 136);
    a3[43] = *(_DWORD *)(a2 + 128);
    a3[44] = *(_DWORD *)(a2 + 120);
  }
  if ( (a1 & 0x10004) == 65540 && (v3 & 0x100004) == 1048580 )
  {
    a3[35] = 43;
    v4 |= 0x10004u;
    a3[37] = 43;
    a3[38] = 43;
    a3[36] = 83;
  }
  v9 = (v3 & 0x100008) == 1048584;
  if ( (a1 & 0x10020) == 65568 && v9 )
  {
    v10 = (__int128 *)(a3 + 51);
    v11 = 2LL;
    v12 = (__int128 *)(a2 + 256);
    do
    {
      v10 += 8;
      v13 = *v12;
      v12 += 8;
      *(v10 - 8) = v13;
      *(v10 - 7) = *(v12 - 7);
      *(v10 - 6) = *(v12 - 6);
      *(v10 - 5) = *(v12 - 5);
      *(v10 - 4) = *(v12 - 4);
      *(v10 - 3) = *(v12 - 3);
      *(v10 - 2) = *(v12 - 2);
      *(v10 - 1) = *(v12 - 1);
      --v11;
    }
    while ( v11 );
    v4 |= 0x10020u;
    *v10 = *v12;
    v10[1] = v12[1];
  }
  if ( (a1 & 0x10008) == 65544 && v9 )
  {
    a3[34] = 0;
    RtlFxToFnFrame((__int64)(a3 + 7), (unsigned __int16 *)(a2 + 256));
    v4 |= 0x10008u;
  }
  if ( (a1 & 0x10010) == 65552 && (v3 & 0x100010) == 1048592 )
  {
    if ( (*(_DWORD *)(a2 + 112) & 0x355LL) != 0 )
    {
      a3[1] = *(_DWORD *)(a2 + 72);
      a3[2] = *(_DWORD *)(a2 + 80);
      a3[3] = *(_DWORD *)(a2 + 88);
      a3[4] = *(_DWORD *)(a2 + 96);
      a3[5] = *(_DWORD *)(a2 + 104);
      v14 = *(_DWORD *)(a2 + 112) & 0xFFFF0155;
    }
    else
    {
      *(_QWORD *)(a3 + 1) = 0LL;
      v14 = 0;
      *(_QWORD *)(a3 + 3) = 0LL;
      a3[5] = 0;
    }
    a3[6] = v14;
    v4 |= 0x10010u;
  }
  if ( (v4 & a1 & 0x10040) == 65600 && (v3 & 0x100040) == 1048640 )
  {
    v8 = RtlpCopyXStateChunk(0, (__int64)(a3 + 179), (__int64)(a3 + 179), a2 + 1232, a2 + 1232);
  }
  result = v8;
  if ( (a1 & 0x40000000) != 0 )
  {
    v4 = v3 ^ (v3 ^ v4) & 0x67FFFFFF;
  }
  *a3 = v4;
  return result;
}
