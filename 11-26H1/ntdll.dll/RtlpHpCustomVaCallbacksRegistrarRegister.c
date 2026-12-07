/*
 * XREFs of RtlpHpCustomVaCallbacksRegistrarRegister
 * Callers:
 *     RtlpHpRegisterEnvironment
 * Callees:
 *     __security_check_cookie
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpCustomVaCallbacksEncodedComparison
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpCustomVaCallbacksRegistrarRegister(__int64 a1, _QWORD *a2, __int64 *a3, _OWORD *a4)
{
  __int64 v5; // rax
  unsigned __int8 *v6; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // r13
  __int64 v14; // rbx
  int v15; // r10d
  __int64 v16; // r12
  BOOL v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rbx
  __int64 i; // rcx
  unsigned int v21; // r10d
  char v22; // cl
  int v23; // ecx
  __int64 v24; // rdx
  int v26; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+20h] [rbp-A8h]
  __int128 v28; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v29; // [rsp+40h] [rbp-88h]
  PRTL_SRWLOCK SRWLock[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v31[4]; // [rsp+60h] [rbp-68h] BYREF

  v5 = RtlpHpHeapGlobals ^ *a2;
  *(_QWORD *)&v28 = a4;
  v29 = a3;
  v31[0] = (unsigned __int64)v31 ^ v5;
  v6 = (unsigned __int8 *)v31;
  v31[1] = (unsigned __int64)v31 ^ RtlpHpHeapGlobals ^ a2[1];
  v9 = 314159LL;
  v10 = 4LL;
  v31[2] = (unsigned __int64)v31 ^ RtlpHpHeapGlobals ^ a2[2];
  v31[3] = (unsigned __int64)v31 ^ RtlpHpHeapGlobals ^ a2[3];
  do
  {
    v11 = *v6;
    v6 += 8;
    v9 = *(v6 - 1)
       + 37
       * (*(v6 - 2)
        + 37
        * (*(v6 - 3) + 37 * (*(v6 - 4) + 37 * (*(v6 - 5) + 37 * (*(v6 - 6) + 37 * (*(v6 - 7) + 37 * (v11 + 37 * v9)))))));
    --v10;
  }
  while ( v10 );
  *(_OWORD *)SRWLock = *a4;
  v12 = (_QWORD *)RtlpHpMetadataAlloc(0x38uLL, 0x38uLL, 0, (__int64)SRWLock);
  SRWLock[0] = (PRTL_SRWLOCK)(a1 + 16);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 16));
  v13 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v14 = 0LL;
  v15 = *(_DWORD *)(a1 + 4) >> 5;
  v16 = v9 & v13;
  v26 = v15;
LABEL_4:
  if ( v14 )
  {
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 4) >= 0x20u )
  {
    v14 = *(_QWORD *)(a1 + 8)
        + 8LL
        * ((v15 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v16 + BYTE1(v16)) + BYTE2(v16)) + BYTE3(v16))
                         + BYTE4(v16))
                        + BYTE5(v16))
                       + BYTE6(v16))
                      + (unsigned int)HIBYTE(v16)
                      - 877075889));
LABEL_7:
    while ( 1 )
    {
      v14 = *(_QWORD *)v14;
      if ( (v14 & 1) != 0 )
      {
        break;
      }
      if ( v16 == (v13 & *(_QWORD *)(v14 + 8)) )
      {
        if ( !v14 )
        {
          break;
        }
        v17 = RtlpHpCustomVaCallbacksEncodedComparison((_QWORD *)v14, (unsigned __int64)v31);
        v15 = v26;
        if ( v17 )
        {
          if ( v12 )
          {
            v28 = *(_OWORD *)v28;
            RtlpHpMetadataFree((unsigned __int64)v12, (__int64)&v28);
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 48)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v18 = 0;
          v19 = v14 + 16;
          goto LABEL_19;
        }
        goto LABEL_4;
      }
    }
  }
  if ( v12 )
  {
    v19 = (__int64)(v12 + 2);
    for ( i = 0LL; i != 4; ++i )
    {
      v12[i + 2] = v19 ^ RtlpHpHeapGlobals ^ a2[i];
    }
    v12[6] = 1LL;
    v21 = *(_DWORD *)(a1 + 4);
    v22 = v21 & 0x1F;
    v21 >>= 5;
    v27 = v12[1] & (-1LL << v22);
    v23 = 37
        * (37
         * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v27 + BYTE1(v27)) + BYTE2(v27)) + BYTE3(v27)) + BYTE4(v27))
          + BYTE5(v27))
         + BYTE6(v27))
        + HIBYTE(v27)
        - 877075889;
    v24 = *(_QWORD *)(a1 + 8);
    *v12 = *(_QWORD *)(v24 + 8LL * (v23 & (v21 - 1)));
    *(_QWORD *)(v24 + 8LL * (v23 & (v21 - 1))) = v12;
    ++*(_DWORD *)a1;
    v18 = 0;
  }
  else
  {
    v18 = -1073741801;
    v19 = 0LL;
  }
LABEL_19:
  *v29 = v19;
  RtlReleaseSRWLockExclusive(SRWLock[0]);
  return v18;
}
