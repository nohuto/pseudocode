/*
 * XREFs of RtlpWow64CtxToAmd64
 * Callers:
 *     PspWow64SetContextThread
 * Callees:
 *     RtlFnToFxFrame
 *     RtlpCopyXStateChunk
 */

__int64 __fastcall RtlpWow64CtxToAmd64(unsigned int a1, _DWORD *a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v4; // r15d
  int v5; // ebp
  unsigned int v8; // esi
  __int64 i; // rcx
  __int64 v11; // rdx
  _OWORD *v12; // rax
  _OWORD *v13; // rcx
  __int128 v14; // xmm1

  v3 = *a2;
  v4 = 0;
  v5 = *(_DWORD *)(a3 + 48);
  v8 = a1;
  if ( *(_WORD *)(a3 + 56) != 35 )
  {
    v8 = a1 & 0xFFFEFFF8 | 0x10000;
  }
  if ( (v8 & 0x10001) == 0x10001 && (v3 & 0x10001) == 0x10001 )
  {
    *(_WORD *)(a3 + 56) = 35;
    v5 |= 0x100001u;
    *(_WORD *)(a3 + 66) = 43;
    *(_QWORD *)(a3 + 248) = (unsigned int)a2[46];
    *(_QWORD *)(a3 + 160) = (unsigned int)a2[45];
    *(_QWORD *)(a3 + 152) = (unsigned int)a2[49];
    *(_DWORD *)(a3 + 68) = a2[48];
  }
  if ( (v8 & 0x10002) == 0x10002 && (v3 & 0x10002) == 0x10002 )
  {
    v5 |= 0x100002u;
    *(_QWORD *)(a3 + 176) = (unsigned int)a2[39];
    *(_QWORD *)(a3 + 168) = (unsigned int)a2[40];
    *(_QWORD *)(a3 + 144) = (unsigned int)a2[41];
    *(_QWORD *)(a3 + 136) = (unsigned int)a2[42];
    *(_QWORD *)(a3 + 128) = (unsigned int)a2[43];
    *(_QWORD *)(a3 + 120) = (unsigned int)a2[44];
  }
  if ( (v8 & 0x10020) == 0x10020 && (v3 & 0x10020) == 0x10020 )
  {
    v11 = 2LL;
    v12 = (_OWORD *)(a3 + 256);
    v13 = a2 + 51;
    do
    {
      *v12 = *v13;
      v12[1] = v13[1];
      v12[2] = v13[2];
      v12[3] = v13[3];
      v12[4] = v13[4];
      v12[5] = v13[5];
      v12[6] = v13[6];
      v14 = v13[7];
      v13 += 8;
      v12[7] = v14;
      v12 += 8;
      --v11;
    }
    while ( v11 );
    v5 |= 0x100008u;
    *v12 = *v13;
    v12[1] = v13[1];
    *(_DWORD *)(a3 + 52) = *(_DWORD *)(a3 + 280);
  }
  if ( (v8 & 0x10008) == 0x10008 && (v3 & 0x10008) == 0x10008 )
  {
    RtlFnToFxFrame(a3 + 256, (__int64)(a2 + 7));
    v5 |= 0x100008u;
  }
  if ( (v8 & v3 & 0x10010) == 0x10010 )
  {
    for ( i = 0LL; i != 6; ++i )
    {
      *(_QWORD *)(a3 + 8 * i + 72) = (unsigned int)a2[i + 1];
    }
    if ( (a2[6] & 0x55) == 0 && (a2[1] || a2[2] || a2[3] || a2[4]) )
    {
      *(_QWORD *)(a3 + 112) |= 0x100uLL;
    }
    v5 |= 0x100010u;
  }
  if ( (v8 & 0x10040) == 0x10040 && (v5 & 0x100040) == 1048640 && (v3 & 0x10040) == 65600 )
  {
    v4 = RtlpCopyXStateChunk(
           0,
           a3 + 1232,
           (struct _CONTEXT_EX *)(a3 + 1232),
           (__int64)(a2 + 179),
           (struct _CONTEXT_EX *)(a2 + 179));
  }
  *(_DWORD *)(a3 + 48) = v5;
  return v4;
}
