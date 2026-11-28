/*
 * XREFs of _lambda_2f2ea48dfbedf31143bb240ae0a0d71a_::operator() @ 0x18058AD4C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_b50b6d954b69e5f30b11fd7191570f88_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b50b6d954b69e5f30b11fd7191570f88_@@AEBIAEA_N@Z @ 0x18058AABC (--$s_EnumAdaptor@V_lambda_b50b6d954b69e5f30b11fd7191570f88_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall lambda_2f2ea48dfbedf31143bb240ae0a0d71a_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v3; // rax
  _DWORD *v5; // rdx
  char v6; // r15
  _DWORD *v7; // rax
  bool v8; // cc
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+34h] [rbp-25h] BYREF
  __int128 v13; // [rsp+38h] [rbp-21h] BYREF
  __int128 v14; // [rsp+48h] [rbp-11h]
  __int128 v15; // [rsp+58h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+Fh]
  __int128 v17; // [rsp+70h] [rbp+17h] BYREF

  LODWORD(v13) = 0;
  *(_QWORD *)&v15 = -1LL;
  v3 = *a1;
  v17 = 0LL;
  *((_QWORD *)&v13 + 1) = 0LL;
  *(_QWORD *)&v14 = 0LL;
  *((_QWORD *)&v14 + 1) = 0x100000000LL;
  *((_QWORD *)&v15 + 1) = 0x100000000LL;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, __int128 *))(**(_QWORD **)(v3 + 144) + 32LL))(
         *(_QWORD *)(v3 + 144),
         a2,
         0LL,
         &v13,
         0LL,
         &v17) < 0 )
    return 1;
  v5 = (_DWORD *)a1[1];
  if ( (int)v17 < *v5 || (v6 = 1, SDWORD2(v17) > v5[1]) )
    v6 = 0;
  if ( !*(_BYTE *)a1[2] )
  {
    if ( *(_DWORD *)a1[3] != 1 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( !*(_DWORD *)a1[3] )
LABEL_9:
    LODWORD(v17) = -DWORD2(v17);
LABEL_10:
  if ( *(_DWORD *)a1[4] == -1 || v6 && !*(_BYTE *)a1[5] )
    goto LABEL_21;
  if ( v6 != *(_BYTE *)a1[5] )
    return 1;
  (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(*a1 + 144) + 128LL))(*(_QWORD *)(*a1 + 144), a2, &v11);
  (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(*a1 + 144) + 128LL))(
    *(_QWORD *)(*a1 + 144),
    *(unsigned int *)a1[4],
    &v12);
  if ( *(_QWORD *)(a1[6] + 8) != *((_QWORD *)&v13 + 1) || v11 != v12 )
  {
    v8 = (int)v17 < *(_DWORD *)a1[7];
LABEL_20:
    if ( v8 )
      goto LABEL_21;
    return 1;
  }
  v7 = (_DWORD *)a1[7];
  if ( SDWORD1(v17) < v7[1] )
  {
LABEL_21:
    *(_DWORD *)a1[4] = a2;
    *(_OWORD *)a1[7] = v17;
    v9 = a1[6];
    *(_OWORD *)v9 = v13;
    *(_OWORD *)(v9 + 16) = v14;
    *(_OWORD *)(v9 + 32) = v15;
    *(_QWORD *)(v9 + 48) = v16;
    *(_BYTE *)a1[5] = v6;
    return 1;
  }
  if ( DWORD1(v17) == v7[1] )
  {
    v8 = (int)v17 < *v7;
    goto LABEL_20;
  }
  return 1;
}
