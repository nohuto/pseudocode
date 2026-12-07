/*
 * XREFs of HvlpWithdrawPages
 * Callers:
 *     HvlpAddRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     MiFreePagesFromMdl
 */

__int64 HvlpWithdrawPages()
{
  _QWORD *v0; // rbx
  __int64 v1; // r13
  unsigned __int64 *v2; // r12
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned int v8; // r15d
  unsigned int v9; // eax
  __int16 v10; // cx
  unsigned __int64 *v11; // r14
  __int16 v12; // di
  __int64 v13; // rbx
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __m256i v23; // [rsp+48h] [rbp-B8h] BYREF
  __m256i v24; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-70h] BYREF
  __int16 v26; // [rsp+98h] [rbp-68h]
  __int16 v27; // [rsp+9Ah] [rbp-66h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+BCh] [rbp-44h]
  _QWORD v31[64]; // [rsp+C0h] [rbp-40h]

  memset(&v24, 0, 28);
  memset(&v23, 0, 28);
  memset_0(&BugCheckParameter2, 0, 0x230uLL);
  v0 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v24, 1, 0LL, 0LL);
  v20 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v23, 2, 0LL, 0LL);
  v0[1] = 0LL;
  v1 = v23.m256i_i64[3];
  v2 = v20;
  v3 = v24.m256i_i64[3];
  v4 = v23.m256i_i64[3];
  v5 = v24.m256i_i64[3];
  *v0 = -1LL;
  v21 = v4;
  v22 = v5;
  if ( !(unsigned __int16)HvcallInitiateHypercall(74LL, v5, v4) )
  {
    v7 = *v20;
    v6 = 4095LL;
    v0[1] = 0LL;
    LODWORD(v18) = 73;
    *v0 = -1LL;
    v8 = 0;
    do
    {
      if ( !v7 )
      {
        break;
      }
      v9 = v8;
      v10 = 512;
      if ( v7 < 0x200 )
      {
        v10 = v7;
      }
      v8 = v8 & 0xFFFFF000 | v10 & 0xFFF;
      HIDWORD(v18) = v9 & 0xFFFFF000 | v10 & 0xFFF;
      v19 = HvcallInitiateHypercall(v18, v3, v1);
      v6 = 4095LL;
      v11 = v2;
      v7 -= WORD2(v19) & 0xFFF;
      if ( (v19 & 0xFFF00000000LL) != 0 )
      {
        v12 = WORD2(v19);
        do
        {
          BugCheckParameter2 = 0LL;
          v13 = v12 & 0xFFF;
          v27 = 0;
          v28 = 0LL;
          v30 = 0;
          v14 = 0;
          if ( (unsigned int)v13 > 0x40 )
          {
            v13 = 64LL;
          }
          v26 = 8 * v13 + 48;
          v29 = (_DWORD)v13 << 12;
          if ( (_DWORD)v13 )
          {
            do
            {
              v15 = v14++;
              v31[v15] = v11[v15];
            }
            while ( v14 < (unsigned int)v13 );
          }
          MiFreePagesFromMdl((ULONG_PTR)&BugCheckParameter2, 0, 0, 0LL);
          v11 += v13;
          v6 = 4095LL;
          v12 = v12 & 0xF000 | (v12 - v13) & 0xFFF;
        }
        while ( (v12 & 0xFFF) != 0 );
        v2 = v20;
        v1 = v21;
        v3 = v22;
      }
    }
    while ( !(_WORD)v19 );
  }
  HvlpReleaseHypercallPage((unsigned int *)&v23, v6);
  return HvlpReleaseHypercallPage((unsigned int *)&v24, v16);
}
