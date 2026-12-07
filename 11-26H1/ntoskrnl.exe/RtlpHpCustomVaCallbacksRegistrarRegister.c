/*
 * XREFs of RtlpHpCustomVaCallbacksRegistrarRegister
 * Callers:
 *     RtlpHpRegisterEnvironment
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpCustomVaCallbacksEncodedComparison
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpCustomVaCallbacksRegistrarRegister(__int64 a1, _QWORD *a2, __int64 *a3, _OWORD *a4)
{
  __int64 v5; // rax
  unsigned __int8 *v6; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // rdi
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // r10d
  __int64 v17; // rdx
  __int64 v18; // r13
  BOOL v19; // eax
  bool v20; // zf
  unsigned int v21; // edi
  __int64 v22; // rbx
  __int64 i; // rcx
  unsigned int v24; // r10d
  char v25; // cl
  int v26; // ecx
  __int64 v27; // rdx
  char v29; // [rsp+20h] [rbp-B8h]
  unsigned int v30; // [rsp+28h] [rbp-B0h]
  __int64 v31; // [rsp+28h] [rbp-B0h]
  __int64 v32; // [rsp+30h] [rbp-A8h]
  __int128 v33; // [rsp+40h] [rbp-98h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-88h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v36[4]; // [rsp+70h] [rbp-68h] BYREF

  v5 = RtlpHpHeapGlobals ^ *a2;
  v34 = a3;
  v6 = (unsigned __int8 *)v36;
  v36[0] = (unsigned __int64)v36 ^ v5;
  v9 = 314159LL;
  v36[1] = (unsigned __int64)v36 ^ RtlpHpHeapGlobals ^ a2[1];
  v10 = 4LL;
  v36[2] = (unsigned __int64)v36 ^ RtlpHpHeapGlobals ^ a2[2];
  v36[3] = (unsigned __int64)v36 ^ RtlpHpHeapGlobals ^ a2[3];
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
  *(_OWORD *)BugCheckParameter2 = *a4;
  v12 = (_QWORD *)RtlpHpMetadataAlloc(0x38uLL, 0x38uLL, 0, (__int64)BugCheckParameter2);
  v13 = *(_BYTE *)a4 & 1;
  BugCheckParameter2[0] = a1 + 16;
  v29 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 16), v13);
  v14 = *(_DWORD *)(a1 + 4);
  v15 = 0LL;
  v16 = v14 >> 5;
  v17 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
  v30 = v14 >> 5;
  v18 = v9 & v17;
  *(_QWORD *)&v33 = v17;
LABEL_4:
  if ( v15 )
  {
    goto LABEL_7;
  }
  if ( v14 >= 0x20 )
  {
    v32 = v18;
    v17 = v33;
    v15 = *(_QWORD *)(a1 + 8)
        + 8LL
        * ((v16 - 1) & (37
                      * (37
                       * (37
                        * (37 * (37 * (37 * (37 * (unsigned __int8)v18 + BYTE1(v18)) + BYTE2(v18)) + BYTE3(v18))
                         + BYTE4(v18))
                        + BYTE5(v18))
                       + BYTE6(v18))
                      + HIBYTE(v18)
                      - 877075889));
LABEL_7:
    while ( 1 )
    {
      v15 = *(_QWORD *)v15;
      if ( (v15 & 1) != 0 )
      {
        break;
      }
      if ( v18 == (v17 & *(_QWORD *)(v15 + 8)) )
      {
        if ( !v15 )
        {
          break;
        }
        v19 = RtlpHpCustomVaCallbacksEncodedComparison((_QWORD *)v15, (unsigned __int64)v36);
        v17 = v33;
        v20 = !v19;
        v14 = *(_DWORD *)(a1 + 4);
        v16 = v30;
        if ( !v20 )
        {
          if ( v12 )
          {
            v33 = *a4;
            RtlpHpMetadataFree((unsigned __int64)v12, (__int64)&v33);
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 48)) <= 1 )
          {
            __fastfail(0xEu);
          }
          v21 = 0;
          v22 = v15 + 16;
          goto LABEL_21;
        }
        goto LABEL_4;
      }
    }
  }
  if ( v12 )
  {
    v22 = (__int64)(v12 + 2);
    for ( i = 0LL; i != 4; ++i )
    {
      v12[i + 2] = v22 ^ RtlpHpHeapGlobals ^ a2[i];
    }
    v12[6] = 1LL;
    v24 = *(_DWORD *)(a1 + 4);
    v25 = v24 & 0x1F;
    v24 >>= 5;
    v31 = v12[1] & (-1LL << v25);
    v26 = 37
        * (37
         * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v31 + BYTE1(v31)) + BYTE2(v31)) + BYTE3(v31)) + BYTE4(v31))
          + BYTE5(v31))
         + BYTE6(v31))
        + HIBYTE(v31)
        - 877075889;
    v27 = *(_QWORD *)(a1 + 8);
    *v12 = *(_QWORD *)(v27 + 8LL * (v26 & (v24 - 1)));
    *(_QWORD *)(v27 + 8LL * (v26 & (v24 - 1))) = v12;
    ++*(_DWORD *)a1;
    v21 = 0;
  }
  else
  {
    v21 = -1073741801;
    v22 = 0LL;
  }
LABEL_21:
  *v34 = v22;
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)BugCheckParameter2[0], 0, v29);
  return v21;
}
