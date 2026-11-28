/*
 * XREFs of _lambda_5ed669df98006cacc8385d01e29e5bee_::operator() @ 0x1802ED4E8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_948b32b9ec8295e07cd3a413956a3b92_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_948b32b9ec8295e07cd3a413956a3b92_@@AEBIAEA_N@Z @ 0x1802ED26C (--$s_EnumAdaptor@V_lambda_948b32b9ec8295e07cd3a413956a3b92_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall lambda_5ed669df98006cacc8385d01e29e5bee_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rax
  int v6; // ecx
  char v7; // r8
  int v8; // edx
  unsigned int *v9; // r10
  int *v10; // r9
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v2 + 200) + 32LL))(
         *(_QWORD *)(v2 + 200),
         a2,
         0LL,
         0LL,
         0LL,
         &v12) >= 0 )
  {
    v5 = (_DWORD *)a1[1];
    v6 = v12;
    v7 = (int)v12 >= *v5 && SDWORD2(v12) <= v5[1];
    if ( *(_DWORD *)a1[2] == 1 )
    {
      v6 = -DWORD2(v12);
      v8 = -HIDWORD(v12);
      LODWORD(v12) = -DWORD2(v12);
      DWORD1(v12) = -HIDWORD(v12);
    }
    else
    {
      v8 = DWORD1(v12);
    }
    v9 = (unsigned int *)a1[3];
    if ( *v9 == -1
      || v7 && !*(_BYTE *)a1[4]
      || v7 == *(_BYTE *)a1[4] && ((v10 = (int *)a1[5], v6 < *v10) || v6 == *v10 && v8 < v10[1]) )
    {
      *v9 = a2;
      *(_OWORD *)a1[5] = v12;
      *(_BYTE *)a1[4] = v7;
    }
  }
  return 1;
}
